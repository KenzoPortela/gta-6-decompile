#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c33060_33 s_1400554e0_0
#define s_144c33060_34 s_140049890_33
#define s_144c33060_35 s_140049890_34
#define s_144c33170_32 s_140057af0_32
#define s_144c331c0_32 s_140057af0_32
#define s_144c33210_32 s_14003d350_40
#define s_144c33210_33 s_140001440_32
#define s_144c33210_34 s_140057af0_32

struct s_144c33060_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c33060_32) == 72, "");

struct class_14670a510;

extern uint64_t g_14ab4e708;

void sub_144c332d0(uint32_t a1);
int32_t sub_144c33480(uint32_t a1);
void sub_144c33640(uint32_t a1);

#ifdef __cplusplus
}
#endif
