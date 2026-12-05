#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a357c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint8_t _pad_0x24[1916];
            uint32_t f0x7a0_32;
            uint8_t _pad_0x7a4[1916];
            uint64_t f0xf20_64;
            uint32_t f0xf28_32;
            uint64_t f0xf2c_64;
            uint8_t _pad_0xf34[156];
            uint64_t f0xfd0_64;
            uint8_t _pad_0xfd8[160];
            uint64_t f0x1078_64;
            uint64_t f0x1080_64;
            uint32_t f0x1088_32;
            uint8_t _pad_0x108c[4];
            uint64_t f0x1090_64;
            uint8_t _pad_0x1098[36];
            uint8_t f0x10bc_8;
            uint8_t _pad_0x10bd[155];
            uint64_t f0x1158_64;
            uint8_t _pad_0x1160[160];
            uint64_t f0x1200_64;
            uint64_t f0x1208_64;
            uint32_t f0x1210_32;
            uint8_t _pad_0x1214[4];
            uint64_t f0x1218_64;
            uint8_t _pad_0x1220[36];
            uint8_t f0x1244_8;
            uint8_t _pad_0x1245[3];
            uint64_t f0x1248_64;
            uint16_t f0x1250_16;
            uint8_t _pad_0x1252[2];
            uint32_t f0x1254_32;
            uint8_t _pad_0x1258[4];
            uint32_t f0x125c_32;
            uint64_t f0x1260_64;
            uint8_t _pad_0x1268[3088];
            uint64_t f0x1e78_64;
            uint8_t _pad_0x1e80[3088];
            uint64_t f0x2a90_64;
            uint32_t f0x2a98_32;
            uint8_t _pad_0x2a9c[4];
            uint64_t f0x2aa0_64;
            uint64_t f0x2aa8_64;
            uint8_t f0x2ab0_8;
            uint8_t _pad_0x2ab1[3];
            uint64_t f0x2ab4_64;
            uint8_t _pad_0x2abc[12308];
            uint64_t f0x5ad0_64;
            uint8_t _pad_0x5ad8[12304];
            uint64_t f0x8ae8_64;
            uint8_t _pad_0x8af0[49160];
            uint32_t f0x14af8_32;
            uint8_t _pad_0x14afc[49164];
            uint32_t f0x20b08_32;
            uint8_t _pad_0x20b0c[4];
            uint64_t f0x20b10_64;
            uint8_t _pad_0x20b18[8];
            uint32_t f0x20b20_32;
            uint8_t _pad_0x20b24[4];
            uint64_t f0x20b28_64;
            uint8_t _pad_0x20b30[8];
            uint32_t f0x20b38_32;
            uint8_t _pad_0x20b3c[4];
            uint32_t f0x20b40_32;
            uint8_t f0x20b44_8;
            uint8_t _pad_0x20b45[1];
            uint32_t f0x20b46_32;
            uint8_t _pad_0x20b4a[70];
            uint32_t f0x20b90_32;
            uint8_t f0x20b94_8;
            uint8_t _pad_0x20b95[3];
            uint64_t f0x20b98_64;
            uint64_t f0x20ba0_64;
            uint16_t f0x20ba8_16;
            uint8_t f0x20baa_8;
            uint8_t f0x20bab_8;
            uint8_t f0x20bac_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3888];
            uint32_t f0xf30_32;
            uint8_t _pad1_0xf34[800];
            uint64_t f0x1254_64;
            uint8_t _pad1_0x125c[6200];
            uint32_t f0x2a94_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a357c0_0) == 134061, "");

struct s_140a357c0_0;

extern uint64_t g_14a95ddf8;

void sub_140a357a0(struct s_140a357c0_0 *a1);
void sub_140a357c0(struct s_140a357c0_0 *a1);

#ifdef __cplusplus
}
#endif
