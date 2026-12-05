#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140755270_35 s_140004430_0
#define s_140755270_43 s_140031a00_35
#define s_1407551e0_1 s_140008a30_3
#define s_140755270_0 s_14001b8c0_0
#define s_140755270_32 s_140001550_32
#define s_140755270_33 s_140003a10_33
#define s_140755270_34 s_14005a470_34
#define s_140755270_36 s_140003a10_33
#define s_140755270_37 s_140003a10_33
#define s_140755270_38 s_140003a10_33
#define s_140755270_39 s_140003a10_33
#define s_140755270_40 s_140003a10_33
#define s_140755270_41 s_140003a10_33
#define s_140755270_42 s_140003a10_33
#define s_140755270_45 s_140060340_1
#define s_140755270_46 s_140003a10_33
#define s_140755270_47 s_140003a10_33
#define s_140755270_48 s_140003a10_33
#define s_140755270_49 s_140003a10_33

struct s_1407551e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407551e0_0) == 32, "");
struct s_140755270_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755270_44) == 19, "");

struct s_1407551e0_0;
struct s_140008a30_3;
struct s_14001b8c0_0;

extern uint8_t g_147b9a71c[];
extern uint16_t g_147b9a71e;
extern uint8_t g_147b9a720;
extern uint8_t g_147b9a750[];
extern uint64_t g_147b9a770;
extern uint64_t g_147b9a790;
extern uint64_t g_147b9a7a8;

void sub_140755130(void);
void sub_1407551b0(struct s_1407551e0_0 *a1);
void sub_1407551e0(struct s_1407551e0_0 *a1, struct s_1407551e0_1 *a2);
void sub_140755270(struct s_140755270_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
