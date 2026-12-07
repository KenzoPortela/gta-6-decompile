#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14200cbf0_36 s_140004430_0
#define s_14200cbf0_39 s_140032520_39
#define s_14200cbf0_41 s_140032520_39
#define s_14200cbf0_43 s_140032520_39
#define s_14200cbf0_45 s_140032520_39
#define s_14200cbf0_47 s_140032520_39
#define s_14200cbf0_32 s_140001550_32
#define s_14200cbf0_33 s_140003a10_33
#define s_14200cbf0_35 s_1400313f0_36
#define s_14200cbf0_38 s_1401218b0_32
#define s_14200cbf0_40 s_1401218b0_32
#define s_14200cbf0_42 s_1401218b0_32
#define s_14200cbf0_44 s_14005a470_37
#define s_14200cbf0_46 s_14005a470_37

struct s_14200cbf0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14200cbf0_34) == 16, "");
struct s_14200cbf0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14200cbf0_37) == 48, "");

void sub_14200cbf0(void);

#ifdef __cplusplus
}
#endif
