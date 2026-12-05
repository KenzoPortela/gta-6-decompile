#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14104bc70_0 s_1400016d0_33
#define s_14104bc70_1 s_140dc3fb0_3
#define s_14104bc70_32 s_140001550_32
#define s_14104bc70_33 s_140384900_34
#define s_14104bc70_35 s_14001b020_1
#define s_14104bc70_37 s_14007cb10_32
#define s_14104bc70_38 s_140003a10_33
#define s_14104bc70_40 s_1400fb700_33
#define s_14104bc70_41 s_140a54d90_32
#define s_14104bc70_42 s_1406710f0_33
#define s_14104bc70_43 s_140a54d90_32

struct s_14104bc70_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[208];
    uint8_t f0x158_8;
    uint8_t f0x159_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104bc70_34) == 346, "");
struct s_14104bc70_36 {
    uint8_t _pad_0x0[2248];
    uint64_t f0x8c8_64;
    uint8_t _pad_0x8d0[8];
    uint32_t f0x8d8_32;
    uint32_t f0x8dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104bc70_36) == 2272, "");
struct s_14104bc70_39 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104bc70_39) == 5248, "");

struct s_1400016d0_33;
struct s_140dc3fb0_3;

int8_t sub_14104bc70(struct s_14104bc70_0 *a1, struct s_14104bc70_1 *a2);

#ifdef __cplusplus
}
#endif
