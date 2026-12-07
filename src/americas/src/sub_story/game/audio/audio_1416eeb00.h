#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416eeba0_32 s_1400016d0_33
#define s_1416eece0_33 s_1400016d0_33
#define s_1416eedc0_33 s_1400016d0_33
#define s_1416eeba0_0 s_14067ec80_0
#define s_1416eec80_0 s_14067ec80_0
#define s_1416eedc0_0 s_14067ec80_0
#define s_1416eeba0_33 s_140675b60_34
#define s_1416eece0_32 s_140001550_32
#define s_1416eece0_35 s_140003a10_33
#define s_1416eece0_36 s_141177320_34
#define s_1416eedc0_34 s_140003340_34
#define s_1416eedc0_35 s_140003340_34
#define s_144f99480_0 s_140a310b0_32

struct s_1416eece0_34 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[24996];
    uint32_t f0x6364_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eece0_34) == 25448, "");
struct s_1416eedc0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eedc0_32) == 40, "");
#define s_1416eece0_0 class_1463ca1c0

struct class_1463c5db0;
struct s_140a310b0_32;

void sub_1416eeba0(struct class_1463c5db0 *a1);
int32_t sub_1416eec80(struct class_1463c5db0 *a1);
void sub_1416eece0(struct class_1463c5db0 *a1);
void sub_1416eedc0(struct class_1463c5db0 *a1);
int8_t sub_1416eef60(struct s_144f99480_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
