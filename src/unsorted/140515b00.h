#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140515b00_33 s_14002cd70_0
#define s_140515b00_40 s_14002cd70_0
#define s_140515b00_42 s_14002eb40_35
#define s_140515b00_34 s_14002eb40_47
#define s_140515b00_43 s_14002eb40_47
#define s_140515b00_41 s_140038650_32
#define s_140515b00_16 s_140003a10_33
#define s_140515b00_32 s_140001550_32
#define s_140515b00_36 s_140150ff0_33
#define s_140515b00_37 s_140234900_34
#define s_140515b00_38 s_140003a10_33
#define s_140515b00_39 s_140003a10_33
#define s_140515b00_44 s_140003a10_33

struct s_140515b00_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140515b00_35) == 62, "");
#define s_140515b00_0 class_14667ad00

#define s_140515b00_0 class_14667ad00
struct class_14667ad00;

void sub_140515b00(struct s_140515b00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
