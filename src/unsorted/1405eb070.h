#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405eb070_33 s_140126b20_36
#define s_1405eb070_43 s_140126b20_36
#define s_1405eb070_32 s_14000a690_32
#define s_1405eb070_36 s_140003ab0_36
#define s_1405eb070_37 s_140003ab0_36
#define s_1405eb070_38 s_140003ab0_36
#define s_1405eb070_39 s_14000e570_37
#define s_1405eb070_40 s_140051d40_34
#define s_1405eb070_41 s_14025f410_34
#define s_1405eb070_42 s_14025d7f0_35
#define s_1405eb070_46 s_140003ab0_36
#define s_1405eb070_47 s_140003ab0_36
#define s_1405eb070_48 s_140003ab0_36
#define s_1405eb070_49 s_1402f1900_33
#define s_1405eb070_50 s_1403ee9a0_33
#define s_1405eb070_51 s_14000b5b0_33
#define s_1405eb4c0_0 s_14007b7b0_1

struct s_1405eb070_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405eb070_0) == 40, "");
struct s_1405eb070_34 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405eb070_34) == 46328, "");
struct s_1405eb070_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405eb070_35) == 24, "");
struct s_1405eb070_44 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405eb070_44) == 46328, "");
struct s_1405eb070_45 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405eb070_45) == 24, "");
struct s_1405eb070_52 {
    uint8_t _pad_0x0[307];
    uint8_t f0x133_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405eb070_52) == 308, "");

struct s_1405eb070_0;
struct s_14007b7b0_1;

extern uint64_t g_14a17faf8;

void *sub_1405eb070(struct s_1405eb070_0 *a1);
void *sub_1405eb480(uint32_t a1);
uint128_t sub_1405eb4c0(struct s_1405eb4c0_0 *a1);
int32_t sub_1405eb4e0(float a1);

#ifdef __cplusplus
}
#endif
