#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1403d5c20.h"

#define FD_SLOTS_class_146516450 FD_SLOTS_class_146516410
struct class_146516450_vtbl { FD_SLOTS_class_146516450 } __attribute__((packed));
_Static_assert(sizeof(struct class_146516450_vtbl) == 64, "");
#define FD_FIELDS_class_146516450 FD_FIELDS_class_146516410 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[80]; \
    uint64_t f0x80_64; \
    uint64_t f0x88_64; \
    uint64_t f0x90_64; \
    uint8_t _pad_0x98[512]; \
    uint32_t f0x298_32; \
    uint8_t _pad_0x29c[84]; \
    uint64_t f0x2f0_64; \
    uint64_t f0x2f8_64; \
    uint64_t f0x300_64;
struct class_146516450 { union { struct class_146516450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146516450 
#ifdef __cplusplus
int32_t vf3(uint32_t a2); int32_t vf5(void *a2, int32_t a3); int8_t vf1(); int8_t vf4(void *a2, int32_t a3); struct class_146516450 * deleting_dtor(uint32_t a2); uint64_t vf7(uint64_t a2, uint64_t a3); void vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146516450) == 776, "");

struct class_146516450;


#ifdef __cplusplus
}
#endif
