#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b82a20_0 s_140007210_32
#define s_140b82a50_0 s_1404da860_0
#define s_140b82a50_1 s_14003d350_38
#define s_140b82a50_32 s_140001550_32
#define s_140b82a50_33 s_140003a10_33
#define s_140548df0_1 s_1400016d0_33

#define FD_SLOTS_class_1462f97e0 \
    fn_t vf0_deleting_dtor;
struct class_1462f97e0_vtbl { FD_SLOTS_class_1462f97e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f97e0_vtbl) == 8, "");
#define FD_FIELDS_class_1462f97e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[72]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64;  \
            uint8_t _pad_0x78[8]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint64_t f0xb8_64; \
            uint8_t _pad_0xc0[32]; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64;  \
            uint8_t _pad_0xf0[24]; \
            uint64_t f0x108_64; \
            union { uint32_t f0x110_32; float f0x110_f32; }; \
            union { uint32_t f0x114_32; float f0x114_f32; }; \
            union { uint32_t f0x118_32; float f0x118_f32; }; \
            uint8_t _pad_0x11c[20]; \
            union { uint32_t f0x130_32; float f0x130_f32; }; \
            union { uint32_t f0x134_32; float f0x134_f32; }; \
            union { uint32_t f0x138_32; float f0x138_f32; }; \
            uint8_t _pad_0x13c[4]; \
            union { uint32_t f0x140_32; float f0x140_f32; }; \
            union { uint32_t f0x144_32; float f0x144_f32; }; \
            union { uint32_t f0x148_32; float f0x148_f32; }; \
            uint32_t f0x14c_32; \
            uint8_t _pad_0x150[4]; \
            uint32_t f0x154_32; \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint32_t f0x160_32; \
            uint8_t f0x164_8; \
            uint8_t f0x165_8; \
            uint8_t _pad_0x166[2]; \
            uint32_t f0x168_32; \
            uint8_t _pad_0x16c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[80]; \
            uint64_t f0x68_64; \
            uint8_t _pad1_0x70[192]; \
            uint64_t f0x130_64; \
            uint8_t _pad1_0x138[12]; \
            uint64_t f0x144_64; \
        }; \
    };
struct class_1462f97e0 { union { struct class_1462f97e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f97e0 
#ifdef __cplusplus
int8_t sub_145cd1570(struct s_1400016d0_33 *a2); struct class_1462f97e0 * ctor(); struct class_1462f97e0 * deleting_dtor(uint32_t a2); void dtor(); void sub_142871690(struct s_1413d0020_1 *a2, void *a3, struct s_1400016d0_33 *a4, uint8_t a5); void sub_1440af8b0(void *a2, uint8_t a3); void sub_145cd1670(uint64_t a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f97e0) == 368, "");
struct s_140b82b80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b82b80_0) == 41, "");

struct s_1400016d0_33;
struct s_140007210_32;
struct s_1404da860_0;
struct s_14003d350_38;
struct s_140b82b80_0;

void sub_140b82a20(struct s_140b82a20_0 *a1);
void sub_140b82a50(struct s_140b82a50_0 *a1, struct s_140b82a50_1 *a2);
void sub_140b82b80(struct s_140b82b80_0 *a1, struct s_140548df0_1 *a2);

#ifdef __cplusplus
}
#endif
