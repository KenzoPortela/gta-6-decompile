#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c95e00_0 s_14002cd70_0
#define s_140c95e00_32 s_140001550_32
#define s_140c95e00_33 s_140003a10_33
#define s_140c95e00_35 s_1406298e0_0
#define s_140c95e00_36 s_140003a10_33
#define s_140c95e00_37 s_140003a10_33
#define s_140c95e00_38 s_140003a10_33
#define s_140c95e00_39 s_140003a10_33
#define s_140c95e00_40 s_140003a10_33

struct s_140c95e00_34 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[12];
    uint8_t f0x1414_8;
    uint8_t _pad_0x1415[2];
    uint8_t f0x1417_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c95e00_34) == 5144, "");

struct s_14002cd70_0;

uint64_t sub_140c95e00(struct s_140c95e00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
