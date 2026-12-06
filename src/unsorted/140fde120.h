#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fde120_32 s_140060340_1
#define s_140fde1a0_0 s_140001830_35
#define s_140fde1a0_32 s_140001550_32
#define s_140fde1a0_36 s_14006c4f0_35
#define s_140fde1a0_37 s_140f87880_37
#define s_140fde1a0_38 s_140003a10_33
#define s_140fde1a0_39 s_140003a10_33
#define s_140fde1a0_40 s_140003a10_33
#define s_140fde1a0_41 s_140003a10_33
#define s_140fde1a0_42 s_140003a10_33
#define s_140fde1a0_43 s_140003a10_33
#define s_140fde1a0_44 s_140003a10_33
#define s_140fde1a0_45 s_140003a10_33
#define s_140fde1a0_46 s_140003a10_33
#define s_140fde1a0_47 s_140003a10_33

struct s_140fde1a0_16 {
    uint8_t _pad_0x0[900];
    uint64_t f0x384_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde1a0_16) == 908, "");
struct s_140fde1a0_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[891];
    uint64_t f0x384_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde1a0_33) == 908, "");
struct s_140fde1a0_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4351];
    uint64_t f0x1108_64;
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde1a0_34) == 4784, "");
struct s_140fde1a0_35 {
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[4322];
    uint64_t f0x1108_64;
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde1a0_35) == 4784, "");

struct s_140001830_35;

extern uint64_t g_14ab4b770;
extern uint32_t g_14ab4b778;

void sub_140fde120(void);
void sub_140fde1a0(struct s_140fde1a0_0 *a1);

#ifdef __cplusplus
}
#endif
