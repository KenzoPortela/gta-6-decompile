#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"

#define FD_SLOTS_class_1463ce2f0 FD_SLOTS_class_1463cdf10
struct class_1463ce2f0_vtbl { FD_SLOTS_class_1463ce2f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce2f0_vtbl) == 128, "");
#define FD_FIELDS_class_1463ce2f0 FD_FIELDS_class_1463cdf10
struct class_1463ce2f0 { union { struct class_1463ce2f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce2f0 
#ifdef __cplusplus
uint64_t vf9(); void vf13(); void vf14(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce2f0) == 48, "");

struct class_1463ce2f0;

extern const uint8_t g_1463ce2f0[];

struct class_1463ce2f0 *sub_1431303c0(uint64_t a1);
struct class_1463ce2f0 *sub_143130400(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
