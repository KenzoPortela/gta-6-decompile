#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"

#define FD_SLOTS_class_1463ce1e0 FD_SLOTS_class_1463cdf10
struct class_1463ce1e0_vtbl { FD_SLOTS_class_1463ce1e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce1e0_vtbl) == 128, "");
#define FD_FIELDS_class_1463ce1e0 FD_FIELDS_class_1463cdf10 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1463ce1e0 { union { struct class_1463ce1e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce1e0 
#ifdef __cplusplus
int32_t vf7(); struct class_1463ce1e0 * deleting_dtor(uint32_t a2); uint64_t vf9(); void vf3(struct s_1400cacd0_33 *a2, uint8_t a3); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce1e0) == 56, "");

struct class_1463ce1e0;

extern const uint8_t g_1463ce1e0[];

struct class_1463ce1e0 *sub_143131070(uint64_t a1);
struct class_1463ce1e0 *sub_1431310c0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
