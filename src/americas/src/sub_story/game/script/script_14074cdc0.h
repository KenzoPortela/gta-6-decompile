#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074cdc0_1 s_140001440_32
#define s_14074cdc0_32 s_14004d0d0_32
#define s_14074ce20_32 s_140001550_32
#define s_14074d0b0_0 s_14074ce20_33
#define s_14074ce20_34 s_140001440_32
#define s_14074ce20_35 s_14004d130_35
#define s_14074ce20_36 s_140003a10_33
#define s_14074ce20_37 s_140002320_36
#define s_14074ce20_38 s_140003a10_33
#define s_14074d0b0_1 s_14004d3c0_1
#define s_14074d0b0_32 s_140001550_32
#define s_14074d0b0_33 s_140003a10_33
#define s_14074d0b0_34 s_140003a10_33

struct s_14074ce20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[336];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[6016];
    uint64_t f0x18e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074ce20_0) == 6376, "");
struct s_14074ce20_33 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074ce20_33) == 360, "");

struct class_1463c9ad8;
struct s_140001440_32;
struct s_14074ce20_0;
struct s_14074ce20_33;
struct s_14004d3c0_1;

void sub_14074cdc0(void *a1, struct s_14074cdc0_1 *a2, uint64_t a3);
void sub_14074ce20(struct s_14074ce20_0 *a1, struct class_1463c9ad8 *a2);
void sub_14074d0b0(struct s_14074d0b0_0 *a1, struct s_14074d0b0_1 *a2, struct class_1463c9ad8 *a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
