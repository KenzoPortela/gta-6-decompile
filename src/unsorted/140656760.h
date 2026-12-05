#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140656850_0 s_140321750_0
#define s_140656900_0 s_1404a5530_0
#define s_140656900_32 s_1404a5530_32
#define s_140656760_32 s_1400095e0_32
#define s_140656850_1 s_14002fbc0_0
#define s_140656850_34 s_14001cf20_0
#define s_140656850_35 s_140057c80_38
#define s_140656900_1 s_14000b830_32
#define s_140656900_33 s_140567160_44
#define s_140656900_34 s_1400fd5e0_32

struct s_140656850_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[28];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140656850_33) == 112, "");
struct s_1406568d0_32 {
    uint8_t _pad_0x0[7600];
    uint64_t f0x1db0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406568d0_32) == 7608, "");
#define s_140656850_32 class_1462e6510
#define s_140656760_0 class_1463fc300

struct class_1463fc300;
struct s_140321750_0;
struct s_14002fbc0_0;
struct s_1404a5530_0;
struct s_14000b830_32;

int32_t sub_140656760(struct class_1463fc300 *a1);
void sub_140656850(struct s_140656850_0 *a1, struct s_140656850_1 *a2);
uint64_t sub_1406568d0(uint32_t a1);
int32_t sub_140656900(struct s_140656900_0 *a1, struct s_140656900_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
