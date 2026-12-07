#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14552fce0_1 s_1417b37b0_32
#define s_14552fce0_0 s_140198c50_33
#define s_14552fce0_3 s_140008a30_3
#define s_14552fce0_32 s_14005f8f0_1
#define s_14552fce0_33 s_142573010_32
#define s_14552fce0_34 s_1400065c0_32
#define s_14552fce0_35 s_140001830_35
#define s_14552fce0_36 s_1400065c0_32
#define s_14552fce0_37 s_1400065c0_32
#define s_14552fce0_39 s_140008a30_3
#define s_14552fce0_40 s_142573010_35
#define s_14552fce0_41 s_142573010_35
#define s_14552fce0_42 s_142573010_35
#define s_14552fce0_43 s_142573010_35

struct s_14552fce0_2 {
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552fce0_2) == 84, "");
struct s_14552fce0_38 {
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552fce0_38) == 52, "");

struct s_140198c50_33;
struct s_1417b37b0_32;
struct s_14552fce0_2;
struct s_140008a30_3;

int8_t sub_14552fce0(struct s_14552fce0_0 *a1, struct s_14552fce0_1 *a2, struct s_14552fce0_2 *a3, struct s_14552fce0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11);

#ifdef __cplusplus
}
#endif
