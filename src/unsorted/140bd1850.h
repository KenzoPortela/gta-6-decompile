#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bd1850_33 s_14036a640_0
#define s_140bd1850_35 s_14014da20_44
#define s_140bd1850_36 s_14005b270_35
#define s_140bd1850_37 s_1408b6dc0_37
#define s_140bd1850_38 s_1400ce820_33

struct s_140bd1850_32 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
    uint8_t _pad_0x588[200];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd1850_32) == 1624, "");
struct s_140bd1850_34 {
    uint8_t _pad_0x0[1280];
    uint32_t f0x500_32;
    uint8_t _pad_0x504[12];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd1850_34) == 1300, "");

int8_t sub_140bd1850(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
