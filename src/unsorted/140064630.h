#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140064630_0 s_1400016d0_33
#define s_140064630_34 s_1400016d0_33
#define s_140064630_38 s_14002cd70_0
#define s_140064630_42 s_14002eb40_47
#define s_140064630_32 s_140001550_32
#define s_140064630_35 s_1400095a0_32
#define s_140064630_37 s_1400095e0_35
#define s_140064630_39 s_140003a10_33
#define s_140064630_41 s_140003a10_33
#define s_140064630_43 s_140003a10_33
#define s_140064630_44 s_140003a10_33
#define s_140064630_45 s_1400095e0_35
#define s_140064630_46 s_140003a10_33
#define s_140064630_47 s_140003a10_33
#define s_140064630_48 s_140003a10_33
#define s_140064630_49 s_140003a10_33
#define s_140064630_50 s_140003a10_33
#define s_140064630_51 s_140038110_0
#define s_140064630_52 s_140003a10_33
#define s_140064630_53 s_140003a10_33
#define s_140064630_54 s_140003a10_33
#define s_140064630_55 s_140003a10_33

struct s_140064630_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[136];
            uint32_t f0xa0_32;
            uint16_t f0xa4_16;
            uint8_t _pad_0xa6[158];
            uint32_t f0x144_32;
            uint16_t f0x148_16;
            uint8_t _pad_0x14a[2];
            uint8_t f0x14c_8;
            uint8_t _pad_0x14d[3];
            uint8_t f0x150_8;
            uint8_t f0x151_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140064630_33) == 338, "");
struct s_140064630_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140064630_36) == 16, "");
struct s_140064630_40 {
    uint8_t _pad_0x0[4842];
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[198];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140064630_40) == 5185, "");

struct s_1400016d0_33;

void sub_140064630(struct s_140064630_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
