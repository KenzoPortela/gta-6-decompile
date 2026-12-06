#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b7dae0_0 s_1400016d0_33
#define s_140b7dae0_1 s_1400016d0_33
#define s_140b7da60_16 s_1400778c0_32
#define s_140b7dd80_32 s_140001440_32
#define s_140b7dd80_33 s_140001440_33
#define s_140b7dd80_34 s_140001440_34
#define s_140b7df40_0 s_1400016d0_33
#define s_140b7df40_1 s_1400016d0_33
#define s_1453efb60_1 s_14082a570_1

#define FD_SLOTS_class_1462b03b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1462b03b0_vtbl { FD_SLOTS_class_1462b03b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b03b0_vtbl) == 40, "");
#define FD_FIELDS_class_1462b03b0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[8]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[8]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[8]; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[8]; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[8]; \
    uint64_t f0x80_64; \
    uint8_t _pad_0x88[8]; \
    uint64_t f0x90_64; \
    uint8_t _pad_0x98[8]; \
    uint64_t f0xa0_64; \
    uint8_t _pad_0xa8[8]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[8]; \
    uint64_t f0xc0_64; \
    uint8_t _pad_0xc8[8]; \
    uint64_t f0xd0_64; \
    uint8_t _pad_0xd8[8]; \
    uint64_t f0xe0_64; \
    uint8_t _pad_0xe8[8]; \
    uint64_t f0xf0_64; \
    uint8_t _pad_0xf8[8]; \
    uint64_t f0x100_64; \
    uint8_t _pad_0x108[8]; \
    uint64_t f0x110_64; \
    uint8_t _pad_0x118[8]; \
    uint64_t f0x120_64; \
    uint8_t _pad_0x128[8]; \
    uint64_t f0x130_64; \
    uint8_t _pad_0x138[8]; \
    uint64_t f0x140_64; \
    uint8_t _pad_0x148[8]; \
    uint64_t f0x150_64; \
    uint8_t _pad_0x158[8]; \
    uint64_t f0x160_64; \
    uint8_t _pad_0x168[8]; \
    uint64_t f0x170_64; \
    uint8_t _pad_0x178[8]; \
    uint64_t f0x180_64; \
    uint8_t _pad_0x188[8]; \
    uint64_t f0x190_64; \
    uint8_t _pad_0x198[8]; \
    uint64_t f0x1a0_64; \
    uint8_t _pad_0x1a8[8]; \
    uint64_t f0x1b0_64; \
    uint8_t _pad_0x1b8[8]; \
    uint64_t f0x1c0_64; \
    uint8_t _pad_0x1c8[8]; \
    uint64_t f0x1d0_64; \
    uint8_t _pad_0x1d8[8]; \
    uint64_t f0x1e0_64; \
    uint8_t _pad_0x1e8[8]; \
    uint64_t f0x1f0_64; \
    uint8_t _pad_0x1f8[8]; \
    uint64_t f0x200_64; \
    uint16_t f0x208_16; \
    uint8_t _pad_0x20a[62]; \
    uint16_t f0x248_16; \
    uint8_t _pad_0x24a[66]; \
    uint32_t f0x28c_32;
struct class_1462b03b0 { union { struct class_1462b03b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b03b0 
#ifdef __cplusplus
struct class_1462b03b0 * deleting_dtor(uint32_t a2); void * vf1(struct s_14082a570_1 *a2, uint8_t a3); void sub_1426af010(void *a2); void sub_1426af100(); void sub_145eb9280(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b03b0) == 656, "");

struct class_1462095a0;
struct class_1462a9160;
struct s_1400778c0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14082a570_1;

extern const uint8_t g_1462a9160[];
extern uint32_t g_149e39e18;
extern uint8_t g_149e39e51;

void sub_140b7da00(struct s_140b7dae0_0 *a1, struct s_140b7dae0_1 *a2, void *a3);
uint64_t sub_140b7da40(void *a1, uint64_t a2, uint32_t a3);
int8_t sub_140b7dae0(struct s_140b7dae0_0 *a1, struct s_140b7dae0_1 *a2);
int32_t sub_140b7dc00(void *a1, uint8_t a2, uint128_t a3);
int8_t sub_140b7dc60(void *a1, uint8_t a2, float a3);
void sub_140b7dd80(void *a1);

#ifdef __cplusplus
}
#endif
