#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fcb300_34 s_1400016d0_33
#define s_144fcb300_40 s_1400016d0_33
#define s_144fcb300_35 s_140068c00_37
#define s_144fcb300_41 s_140068c00_37
#define s_144fcb300_32 s_1401338a0_32
#define s_144fcb300_33 s_14094fe60_32
#define s_144fcb300_36 s_14000c2f0_34
#define s_144fcb300_37 s_144a6b0d0_39
#define s_144fcb300_39 s_14094fe60_32
#define s_144fcb300_42 s_14000c2f0_34
#define s_144fcb300_43 s_14094fe60_32
#define s_144fcb300_45 s_1401180c0_34
#define s_144fcb300_46 s_14000c2f0_34
#define s_144fcb300_47 s_14094fe60_32
#define s_144fcb300_49 s_1401180c0_34
#define s_144fcb300_50 s_14000c2f0_34

struct s_144fcb300_38 {
    uint8_t _pad_0x0[184];
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[8];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[1356];
    uint32_t f0x614_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcb300_38) == 1560, "");
struct s_144fcb300_44 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcb300_44) == 280, "");
struct s_144fcb300_48 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcb300_48) == 280, "");

void sub_144fcb300(void);

#ifdef __cplusplus
}
#endif
