#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401ea040_51 s_1400016d0_33
#define s_1401ea040_1 s_14002cd70_0
#define s_1401ea040_45 s_14002eb40_47
#define s_1401ea040_32 s_140001550_32
#define s_1401ea040_33 s_140003a10_33
#define s_1401ea040_34 s_140064630_40
#define s_1401ea040_35 s_140003a10_33
#define s_1401ea040_38 s_140003a10_33
#define s_1401ea040_39 s_140003a10_33
#define s_1401ea040_40 s_1400095e0_35
#define s_1401ea040_41 s_140003a10_33
#define s_1401ea040_42 s_140003a10_33
#define s_1401ea040_43 s_140003a10_33
#define s_1401ea040_44 s_140003a10_33
#define s_1401ea040_46 s_140003a10_33
#define s_1401ea040_47 s_140038110_0
#define s_1401ea040_48 s_140003a10_33
#define s_1401ea040_49 s_140003a10_33
#define s_1401ea040_50 s_140003a10_33
#define s_1401ea040_53 s_14018d460_32
#define s_1401ea040_54 s_14018d460_32
#define s_1401ea040_55 s_140003a10_33
#define s_1401ea040_56 s_140096f50_165
#define s_1450a7300_0 s_1450a7260_0
#define s_1450a7260_0 s_140076200_36

struct s_1401ea040_36 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ea040_36) == 152, "");
struct s_1401ea040_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[46];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ea040_37) == 207, "");
struct s_1401ea040_52 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ea040_52) == 40, "");

struct s_14002cd70_0;
struct s_140076200_36;

void sub_1401ea040(struct s_1450a7300_0 *a1, struct s_1401ea040_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
