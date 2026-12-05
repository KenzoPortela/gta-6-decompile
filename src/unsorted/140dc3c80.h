#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc3c80_34 s_140373ca0_34
#define s_140dc3c80_37 s_1400179c0_32
#define s_140dc3c80_39 s_140373ca0_34
#define s_140dc3c80_40 s_14001df60_1
#define s_140dc3c80_42 s_1400179c0_32
#define s_140dc3c80_43 s_140302d90_32

struct s_140dc3c80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[392];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[9];
    uint8_t f0x1b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc3c80_0) == 442, "");
struct s_140dc3c80_32 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc3c80_32) == 408, "");
struct s_140dc3c80_33 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc3c80_33) == 408, "");
struct s_140dc3c80_35 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc3c80_35) == 424, "");
struct s_140dc3c80_36 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc3c80_36) == 424, "");
struct s_140dc3c80_38 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc3c80_38) == 416, "");
struct s_140dc3c80_41 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc3c80_41) == 432, "");

struct s_140dc3c80_0;

extern uint64_t g_149e40c70;
extern uint64_t g_149e40c78;
extern uint8_t g_149e40c80[];

void sub_140dc3c80(struct s_140dc3c80_0 *a1);

#ifdef __cplusplus
}
#endif
