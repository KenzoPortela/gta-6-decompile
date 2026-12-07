#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f2a0.h"
#define s_1451e0d00_0 s_1400016d0_33

#define FD_SLOTS_class_14634ceb0 FD_SLOTS_class_14634a430
struct class_14634ceb0_vtbl { FD_SLOTS_class_14634ceb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ceb0_vtbl) == 72, "");
#define FD_FIELDS_class_14634ceb0 FD_FIELDS_class_14634a430 \
    uint8_t _pad_0xa[6]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14634ceb0 { union { struct class_14634ceb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ceb0 
#ifdef __cplusplus
uint64_t vf1(struct s_1400016d0_33 *a2); uint64_t vf2(struct s_1400016d0_33 *a2); uint64_t vf3(struct s_1400016d0_33 *a2); uint64_t vf4(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634ceb0) == 24, "");
struct s_141031b60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031b60_32) == 24, "");

struct class_14634ceb0;
struct s_142e61650_0;
struct s_1400016d0_33;

void *sub_141031bd0(struct s_142e61650_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
