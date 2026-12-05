#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a51e90_33 s_1400016d0_33
#define s_140a51e90_34 s_1400016d0_33
#define s_140a51e90_38 s_1400016d0_33
#define s_140a51e90_40 s_1400016d0_33
#define s_140a51e90_0 s_140439100_0
#define s_140a51e90_32 s_14001cf20_0
#define s_140a51e90_35 s_140749000_34
#define s_140a51e90_36 s_1401a26c0_32
#define s_140a51e90_37 s_1401ee7c0_32
#define s_140a51e90_41 s_140084350_37
#define s_140a51e90_42 s_140001440_34
#define s_140a51e90_44 s_1400e7bc0_33
#define s_140a51e90_45 s_140049700_32
#define s_140a51e90_46 s_140002320_36
#define s_140a51e90_47 s_140001440_34

struct s_140a51e90_39 {
    uint8_t _pad_0x0[5578];
    uint8_t f0x15ca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51e90_39) == 5579, "");
struct s_140a51e90_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[14];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51e90_43) == 251, "");

struct class_14665a4f0;

extern uint32_t g_14a9506d8;
extern uint32_t g_14a950730;

int32_t sub_140a51e90(struct class_14665a4f0 *a1);

#ifdef __cplusplus
}
#endif
