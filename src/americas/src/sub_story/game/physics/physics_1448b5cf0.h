#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"

#define FD_SLOTS_class_14668bca0 FD_SLOTS_class_14668b4c0
struct class_14668bca0_vtbl { FD_SLOTS_class_14668bca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668bca0_vtbl) == 152, "");
#define FD_FIELDS_class_14668bca0 FD_FIELDS_class_14668b4c0 \
    uint8_t _pad_0x70[8]; \
    uint64_t f0x78_64;  \
    uint8_t _pad_0x80[8]; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[36]; \
    uint64_t f0xb0_64;  \
    uint8_t _pad_0xb8[8]; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[36]; \
    uint32_t f0xe8_32; \
    uint8_t _pad_0xec[36]; \
    uint16_t f0x110_16;
struct class_14668bca0 { union { struct class_14668bca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668bca0 
#ifdef __cplusplus
int8_t vf2(struct s_140006c10_32 *a2); struct class_14668bca0 * ctor_2(void *a2); struct class_14668bca0 * vf0(uint32_t a2); void ctor(); void vf1(); void vf13(); void vf5(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668bca0) == 274, "");

struct class_14668bca0;

void sub_1448b5d30(struct class_14668bca0 *a1);

#ifdef __cplusplus
}
#endif
