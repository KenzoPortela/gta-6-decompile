#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"

#define FD_SLOTS_class_1463ce400 FD_SLOTS_class_1463cdf10
struct class_1463ce400_vtbl { FD_SLOTS_class_1463ce400 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce400_vtbl) == 128, "");
#define FD_FIELDS_class_1463ce400 FD_FIELDS_class_1463cdf10
struct class_1463ce400 { union { struct class_1463ce400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce400 
#ifdef __cplusplus
uint64_t vf9(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce400) == 48, "");

struct class_1463ce400;

extern const uint8_t g_1463ce400[];

struct class_1463ce400 *sub_14312fd00(uint64_t a1);
struct class_1463ce400 *sub_14312fd40(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
