#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14102e1a0_46 s_14002cd70_0
#define s_14102e1a0_48 s_14002cd70_0
#define s_14102e1a0_55 s_14002cd70_0
#define s_14102e1a0_49 s_14002eb40_47
#define s_14102e1a0_51 s_14002eb40_47
#define s_14102e1a0_52 s_1402357a0_36
#define s_14102e1a0_53 s_1402357a0_36
#define s_14102e1a0_32 s_140001550_32
#define s_14102e1a0_34 s_1400095a0_32
#define s_14102e1a0_35 s_140003a10_33
#define s_14102e1a0_37 s_140003a10_33
#define s_14102e1a0_38 s_140003a10_33
#define s_14102e1a0_39 s_140003a10_33
#define s_14102e1a0_40 s_140003a10_33
#define s_14102e1a0_41 s_140003a10_33
#define s_14102e1a0_42 s_140003a10_33
#define s_14102e1a0_43 s_140003a10_33
#define s_14102e1a0_44 s_140003a10_33
#define s_14102e1a0_45 s_14000bb40_32
#define s_14102e1a0_47 s_1402b3760_36
#define s_14102e1a0_50 s_140003a10_33
#define s_14102e1a0_54 s_140004ce0_1
#define s_14102e1a0_56 s_14098d540_63
#define s_14102e1a0_57 s_140014c60_34
#define s_14102e1a0_58 s_140014c60_34

struct s_14102e1a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e1a0_0) == 12, "");
struct s_14102e1a0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[10];
            uint8_t f0x22_8;
            uint8_t f0x23_8;
            uint8_t _pad_0x24[1];
            uint8_t f0x25_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e1a0_33) == 38, "");
struct s_14102e1a0_36 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint8_t _pad_0x12ea[134];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[20];
    uint16_t f0x1386_16;
    uint8_t _pad_0x1388[24];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
    uint8_t _pad_0x13a6[146];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e1a0_36) == 5185, "");

struct s_14102e1a0_0;

void sub_14102e1a0(struct s_14102e1a0_0 *a1);

#ifdef __cplusplus
}
#endif
