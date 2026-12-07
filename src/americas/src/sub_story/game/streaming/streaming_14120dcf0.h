#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14120dcf0_0 s_1400b2bd0_32
#define s_14120dcf0_32 s_1400b2bd0_32
#define s_14120dcf0_35 s_1401d85a0_36
#define s_14120dcf0_34 s_14018d010_32
#define s_14120dcf0_37 s_140057c80_38

struct s_14120dcf0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120dcf0_33) == 24, "");
struct s_14120dcf0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120dcf0_36) == 24, "");

struct s_1400b2bd0_32;

int32_t sub_14120dcf0(struct s_14120dcf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
