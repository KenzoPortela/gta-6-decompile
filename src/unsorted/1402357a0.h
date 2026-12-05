#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402357a0_0 s_14002cd70_0
#define s_1402357a0_33 s_14002eb40_47
#define s_1402357a0_34 s_140003a10_33
#define s_1402357a0_35 s_140003a10_33
#define s_1402357a0_37 s_140003a10_33
#define s_1402357a0_38 s_140003a10_33
#define s_1402357a0_39 s_140003a10_33
#define s_1402357a0_40 s_140003a10_33
#define s_1402357a0_41 s_140003a10_33
#define s_1402357a0_42 s_140003a10_33
#define s_1402357a0_43 s_140003a10_33

struct s_1402357a0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402357a0_32) == 96, "");
struct s_1402357a0_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[39];
            uint16_t f0x50_16;
            uint8_t f0x52_8;
            uint8_t f0x53_8;
            uint8_t _pad_0x54[4758];
            uint16_t f0x12ea_16;
            uint8_t _pad_0x12ec[132];
            uint16_t f0x1370_16;
            uint8_t _pad_0x1372[198];
            uint64_t f0x1438_64;
            uint8_t f0x1440_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[68];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402357a0_36) == 5185, "");

struct s_14002cd70_0;

int8_t sub_1402357a0(struct s_1402357a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
