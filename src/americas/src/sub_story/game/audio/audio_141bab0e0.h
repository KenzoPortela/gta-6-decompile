#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141bab170_33 s_1400016d0_33
#define s_141bab170_36 s_1400016d0_33
#define s_141bab170_32 s_140001550_32
#define s_141bab170_34 s_140001440_32
#define s_141bab170_37 s_140007210_32
#define s_141bab170_39 s_14006d0b0_0
#define s_141bab170_40 s_140003a10_33
#define s_141bab170_41 s_140315c00_34

#define FD_SLOTS_class_14653a4b0 FD_SLOTS_class_1463fa7c0
struct class_14653a4b0_vtbl { FD_SLOTS_class_14653a4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653a4b0_vtbl) == 1056, "");
#define FD_FIELDS_class_14653a4b0 FD_FIELDS_class_1463fa7c0
struct class_14653a4b0 { union { struct class_14653a4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653a4b0 
#ifdef __cplusplus
float vf28(); int32_t vf27(int32_t a2, uint32_t a3); struct class_14653a4b0 * ctor(struct s_1411e4d50_1 *a2, uint8_t a3); struct class_14653a4b0 * vf4(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653a4b0) == 2936, "");
struct s_141bab170_35 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[28];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bab170_35) == 160, "");
struct s_141bab170_38 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bab170_38) == 1416, "");
#define s_141bab170_0 class_1463ca1c0

struct class_14653a4b0;

extern uint32_t g_1492dc5b4;
extern uint8_t g_1492dc5b8[];
extern uint32_t g_14a95085c;

void sub_141bab170(struct class_14653a4b0 *a1);

#ifdef __cplusplus
}
#endif
