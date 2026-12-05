#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c5130_32 s_140001550_32
#define s_1400c5130_33 s_140003a10_33
#define s_1400c5130_35 s_140003a10_33
#define s_1400c5130_36 s_140003a10_33
#define s_1400c5130_37 s_140003a10_33
#define s_1400c5130_38 s_140003a10_33
#define s_1400c5130_39 s_140003a10_33
#define s_1400c5130_40 s_140003a10_33
#define s_1400c5130_41 s_140003a10_33
#define s_1400c5130_42 s_140003a10_33
#define s_1400c5130_43 s_140003a10_33

struct s_1400c5130_0 {
    uint8_t _pad_0x0[1072];
    uint8_t f0x430_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5130_0) == 1073, "");
struct s_1400c5130_34 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t f0x97c_8;
    uint8_t _pad_0x97d[127];
    uint8_t f0x9fc_8;
    uint8_t _pad_0x9fd[2179];
    uint8_t f0x1280_8;
    uint8_t _pad_0x1281[15];
    uint8_t f0x1290_8;
    uint8_t _pad_0x1291[3];
    uint8_t f0x1294_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5130_34) == 4757, "");

struct s_1400c5130_0;

void sub_1400c5130(struct s_1400c5130_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
