#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b5300 FD_SLOTS_class_1461a9ca0
struct class_1461b5300_vtbl { FD_SLOTS_class_1461b5300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5300_vtbl) == 152, "");
#define FD_FIELDS_class_1461b5300 FD_FIELDS_class_1461a9ca0
struct class_1461b5300 { union { struct class_1461b5300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b5300 
#ifdef __cplusplus
int32_t vf15(); struct class_1461b5300 * ctor(); struct class_1461b5300 * deleting_dtor(uint32_t a2); uint64_t vf16(void *a2); void dtor(); void vf14(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5300) == 136, "");

struct class_1461b5300;

extern const uint8_t g_1461b5300[];
extern const uint8_t g_1461b5398[];
extern const uint8_t g_1461b53a8[];
extern const uint8_t g_1461b53b8[];
extern const uint8_t g_1461b53c8[];
extern const uint8_t g_1461b53d8[];

struct class_1461b5300 *sub_142343650(void);
void sub_142343680(uint64_t a1, struct class_1461b5300 *a2);
uint64_t sub_142343710(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
