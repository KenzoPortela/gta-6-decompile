#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b90f0 FD_SLOTS_class_1461a9ca0
struct class_1461b90f0_vtbl { FD_SLOTS_class_1461b90f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b90f0_vtbl) == 152, "");
#define FD_FIELDS_class_1461b90f0 FD_FIELDS_class_1461a9ca0
struct class_1461b90f0 { union { struct class_1461b90f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b90f0 
#ifdef __cplusplus
struct class_1461b90f0 * ctor(); struct class_1461b90f0 * deleting_dtor(uint32_t a2); uint64_t vf8(struct class_1463178b0 *a2); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b90f0) == 136, "");

struct class_1461a9ca0;
struct class_1461b90f0;

extern const uint8_t g_1461b90f0[];
extern const uint8_t g_1461b9188[];
extern const uint8_t g_1461b9198[];
extern const uint8_t g_1461b91a8[];
extern const uint8_t g_1461b91b8[];
extern const uint8_t g_1461b91c8[];

struct class_1461b90f0 *sub_1423341a0(void);
void sub_1423341d0(uint64_t a1, struct class_1461b90f0 *a2);
uint64_t sub_1423341e0(uint64_t a1, struct class_1461a9ca0 *a2);
uint64_t sub_1423341f0(struct class_1461a9ca0 *a1);
uint64_t sub_142334290(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
