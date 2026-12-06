#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f23eb0_35 s_140004430_0
#define s_140f23eb0_44 s_140032520_39
#define s_140f23eb0_32 s_140001550_32
#define s_140f23eb0_33 s_140003a10_33
#define s_140f23eb0_36 s_140003a10_33
#define s_140f23eb0_37 s_140003a10_33
#define s_140f23eb0_38 s_140003a10_33
#define s_140f23eb0_39 s_140003a10_33
#define s_140f23eb0_40 s_140003a10_33
#define s_140f23eb0_41 s_140003a10_33
#define s_140f23eb0_42 s_140003a10_33
#define s_140f23eb0_43 s_1401218b0_32

struct s_140f23eb0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[13456];
    uint64_t f0x34a0_64;
    uint8_t _pad_0x34a8[8];
    uint64_t f0x34b0_64;
    uint8_t f0x34b8_8;
    uint8_t _pad_0x34b9[7];
    uint64_t f0x34c0_64;
    uint8_t f0x34c8_8;
    uint8_t _pad_0x34c9[1263];
    uint8_t f0x39b8_8;
    uint8_t _pad_0x39b9[4099];
    uint16_t f0x49bc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23eb0_0) == 18878, "");
struct s_140f23eb0_34 {
    uint8_t _pad_0x0[4608];
    uint64_t f0x1200_64;
    uint8_t _pad_0x1208[160];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23eb0_34) == 4784, "");

struct s_140f23eb0_0;

extern uint16_t g_148527c00;

int8_t sub_140f23ea0(struct s_140f23eb0_0 *a1);
int8_t sub_140f23eb0(struct s_140f23eb0_0 *a1);

#ifdef __cplusplus
}
#endif
