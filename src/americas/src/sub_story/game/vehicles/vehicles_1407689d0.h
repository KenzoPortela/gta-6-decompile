#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#define s_140769150_32 s_140001550_33

#define FD_SLOTS_class_146510530 FD_SLOTS_class_1465109e0
struct class_146510530_vtbl { FD_SLOTS_class_146510530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146510530_vtbl) == 56, "");
#define FD_FIELDS_class_146510530 FD_FIELDS_class_1465109e0 \
    uint8_t _pad_0x20[4]; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[20]; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[20]; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64;  \
    uint8_t _pad_0x70[64]; \
    union { uint32_t f0xb0_32; float f0xb0_f32; }; \
    uint8_t _pad_0xb4[12];
struct class_146510530 { union { struct class_146510530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146510530 
#ifdef __cplusplus
int32_t vf3(); struct class_146510530 * ctor(struct class_1465109c0 *a2, uint8_t a3, uint128_t a4); struct class_146510530 * deleting_dtor(uint32_t a2); uint64_t vf6(uint8_t a2, uint8_t a3, uint128_t a4); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146510530) == 192, "");
struct s_140768d20_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140768d20_32) == 42, "");
#define s_140768d20_0 class_1465104b0
#define s_140768db0_0 class_146510530

struct class_1465104b0;
struct class_146510530;
#define s_140768d20_0 class_1465104b0
struct class_1465104b0;

void sub_140768d20(struct s_140768d20_0 *a1, uint32_t a2, float a3, float a4);
void sub_140768db0(struct class_146510530 *a1, uint64_t a2);
uint128_t sub_140769150(uint32_t a1, void *a2, uint32_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
