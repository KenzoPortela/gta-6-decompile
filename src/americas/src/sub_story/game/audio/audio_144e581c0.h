#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e58200_35 s_140004430_0
#define s_144e581c0_32 s_140001550_32
#define s_144e581c0_33 s_14114a640_33
#define s_144e58200_32 s_140001550_32
#define s_144e58200_34 s_140003a10_33
#define s_144e58200_36 s_140003a10_33
#define s_144e58200_37 s_140003a10_33
#define s_144e58200_38 s_140003a10_33
#define s_144e58200_39 s_140003a10_33
#define s_144e58200_40 s_140003a10_33
#define s_144e58200_41 s_140003a10_33
#define s_144e58200_42 s_140003a10_33
#define s_144e58200_43 s_140003a10_33

struct s_144e58200_33 {
    uint8_t _pad_0x0[2760];
    uint64_t f0xac8_64;
    uint8_t _pad_0xad0[4];
    uint32_t f0xad4_32;
    uint64_t f0xad8_64;
    uint16_t f0xae0_16;
    uint8_t _pad_0xae2[2];
    uint32_t f0xae4_32;
    uint16_t f0xae8_16;
    uint8_t f0xaea_8;
    uint8_t f0xaeb_8;
    uint32_t f0xaec_32;
    uint8_t _pad_0xaf0[1976];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e58200_33) == 4784, "");

uint64_t sub_144e581c0(void);
uint64_t sub_144e58200(void);

#ifdef __cplusplus
}
#endif
