#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140237250_34 s_14002cd70_0
#define s_140237250_36 s_14002cd70_0
#define s_140237250_38 s_14002eb40_35
#define s_140237250_40 s_14002eb40_35
#define s_140237250_42 s_14002eb40_47
#define s_140237250_35 s_140038650_32
#define s_140237250_37 s_140038650_32
#define s_140237250_32 s_140001550_32
#define s_140237250_33 s_140233cc0_35
#define s_140237250_43 s_140003a10_33
#define s_140237250_44 s_140003a10_33

struct s_140237250_39 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4776];
    uint16_t f0x12e8_16;
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140237250_39) == 4978, "");
struct s_140237250_41 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4831];
    uint16_t f0x12e8_16;
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140237250_41) == 4978, "");
#define s_140237250_0 class_14667ad00

#define s_140237250_0 class_14667ad00
struct class_14667ad00;

float sub_140237250(struct s_140237250_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
