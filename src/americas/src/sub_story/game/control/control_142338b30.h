#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1423344e0.h"

#define FD_SLOTS_class_1461b7f40 FD_SLOTS_class_1461b9000
struct class_1461b7f40_vtbl { FD_SLOTS_class_1461b7f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b7f40_vtbl) == 152, "");
#define FD_FIELDS_class_1461b7f40 FD_FIELDS_class_1461b9000
struct class_1461b7f40 { union { struct class_1461b7f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b7f40 
#ifdef __cplusplus
struct class_1461b7f40 * ctor(); struct class_1461b7f40 * deleting_dtor(uint32_t a2); uint64_t sub_1423390e0(); uint64_t vf8(struct class_1463178b0 *a2); void * vf16(void *a2); void * vf5(void *a2); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b7f40) == 136, "");

struct class_1461b7f40;

extern const uint8_t g_1461b7f40[];
extern const uint8_t g_1461b7fd8[];
extern const uint8_t g_1461b7fe8[];
extern const uint8_t g_1461b7ff8[];
extern const uint8_t g_1461b8008[];
extern const uint8_t g_1461b8018[];

struct class_1461b7f40 *sub_142338b30(void);
void sub_142338b60(uint64_t a1, struct class_1461b7f40 *a2);

#ifdef __cplusplus
}
#endif
