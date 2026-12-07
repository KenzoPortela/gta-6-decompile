#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c6ce50_32 s_140001550_32
#define s_145c6ce50_33 s_140038110_0
#define s_145c6ce50_36 s_140003a10_33
#define s_145c6ce50_37 s_14049eb70_0
#define s_145c6ce50_38 s_140003a10_33
#define s_145c6ce50_39 s_14049eb70_0
#define s_145c6ce50_40 s_140003a10_33
#define s_145c6ce50_41 s_14049eb70_0
#define s_145c6ce50_42 s_140003a10_33
#define s_145c6ce50_43 s_140003a10_33
#define s_145c6ce50_45 s_140003a10_33
#define s_145c6ce50_46 s_140003a10_33
#define s_145c6ce50_47 s_140003a10_33
#define s_145c6ce50_48 s_140003a10_33
#define s_145c6ce50_49 s_140003a10_33
#define s_145c6ce50_50 s_140003a10_33
#define s_145c6ce50_51 s_140003a10_33
#define s_145c6ce50_52 s_140003a10_33
#define s_145c6ce50_53 s_140003a10_33

struct s_145c6ce20_0 {
    uint8_t _pad_0x0[3912];
    uint32_t f0xf48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c6ce20_0) == 3916, "");
struct s_145c6ce50_34 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c6ce50_34) == 6, "");
struct s_145c6ce50_35 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c6ce50_35) == 12, "");
struct s_145c6ce50_44 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3903];
    uint8_t f0xf48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c6ce50_44) == 3913, "");
#define s_145c6ce50_0 class_1463ddd70

struct class_1463ddd70;

void sub_145c6ce20(struct class_1463ddd70 *a1);
void sub_145c6ce50(struct class_1463ddd70 *a1);

#ifdef __cplusplus
}
#endif
