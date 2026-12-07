#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b6850 FD_SLOTS_class_1461a9ca0
struct class_1461b6850_vtbl { FD_SLOTS_class_1461b6850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6850_vtbl) == 152, "");
#define FD_FIELDS_class_1461b6850 FD_FIELDS_class_1461a9ca0
struct class_1461b6850 { union { struct class_1461b6850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b6850 
#ifdef __cplusplus
struct class_1461b6850 * ctor(); struct class_1461b6850 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6850) == 136, "");

struct class_1461b6850;

extern const uint8_t g_1461b6850[];
extern const uint8_t g_1461b68e8[];
extern const uint8_t g_1461b68f8[];
extern const uint8_t g_1461b6908[];
extern const uint8_t g_1461b6918[];
extern const uint8_t g_1461b6928[];

struct class_1461b6850 *sub_14233da40(void);
void sub_14233da70(uint64_t a1, struct class_1461b6850 *a2);
uint64_t sub_14233daf0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
