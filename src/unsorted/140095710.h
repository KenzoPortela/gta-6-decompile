#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140095710_2 s_14002cd70_0
#define s_140095710_33 s_14002eb40_35
#define s_140095710_32 s_140038650_32

struct s_140095710_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[1032];
            uint64_t f0x430_64;
            uint64_t f0x438_64;
            uint8_t _pad_0x440[16];
            uint64_t f0x450_64;
            uint64_t f0x458_64;
            uint64_t f0x460_64;
            uint64_t f0x468_64;
            uint64_t f0x470_64;
            uint64_t f0x478_64;
            uint64_t f0x480_64;
            union { uint32_t f0x488_32; float f0x488_f32; };
            uint8_t f0x48c_8;
            uint8_t f0x48d_8;
            uint8_t f0x48e_8;
            uint8_t f0x48f_8;
            uint8_t f0x490_8;
            uint8_t f0x491_8;
            uint8_t f0x492_8;
            uint8_t f0x493_8;
            uint8_t f0x494_8;
            uint8_t _pad_0x495[37];
            uint16_t f0x4ba_16;
            uint8_t _pad_0x4bc[2];
            uint8_t f0x4be_8;
            uint8_t f0x4bf_8;
            uint64_t f0x4c0_64;
            uint8_t _pad_0x4c8[24];
            uint32_t f0x4e0_32;
            uint32_t f0x4e4_32;
            uint8_t _pad_0x4e8[8];
            union { uint32_t f0x4f0_32; float f0x4f0_f32; };
            uint32_t f0x4f4_32;
            uint8_t _pad_0x4f8[8];
            uint32_t f0x500_32;
            uint32_t f0x504_32;
            uint32_t f0x508_32;
            uint8_t _pad_0x50c[68];
            uint8_t f0x550_8;
            uint8_t _pad_0x551[27];
            uint32_t f0x56c_32;
            uint8_t _pad_0x570[32];
            uint8_t f0x590_8;
            uint8_t _pad_0x591[19];
            uint32_t f0x5a4_32;
            uint32_t f0x5a8_32;
            uint16_t f0x5ac_16;
            uint8_t _pad_0x5ae[50];
            uint64_t f0x5e0_64;
            uint8_t _pad_0x5e8[40];
            uint32_t f0x610_32;
            uint8_t f0x614_8;
            uint8_t f0x615_8;
            uint8_t f0x616_8;
            uint8_t _pad_0x617[1];
            uint64_t f0x618_64;
            uint32_t f0x620_32;
            uint32_t f0x624_32;
            uint64_t f0x628_64;
            uint8_t _pad_0x630[48];
            uint32_t f0x660_32;
            uint32_t f0x664_32;
            uint8_t _pad_0x668[512];
            uint32_t f0x868_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[1101];
            uint8_t f0x475_8;
            uint8_t _pad1_0x476[78];
            uint32_t f0x4c4_32;
            uint8_t _pad1_0x4c8[408];
            uint64_t f0x660_64;
            uint8_t _pad1_0x668[513];
            uint8_t f0x869_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095710_0) == 2156, "");
struct s_140095710_34 {
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095710_34) == 32, "");

struct s_140095710_0;
struct s_14002cd70_0;

uint64_t sub_140095710(struct s_140095710_0 *a1, void *a2, struct s_140095710_2 *a3);

#ifdef __cplusplus
}
#endif
