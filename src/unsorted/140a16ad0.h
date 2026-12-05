#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a16b20_32 s_14042aa20_32
#define s_140a16b60_32 s_14042aa20_32
#define s_140a16f40_0 s_140629f90_0
#define s_140a16bb0_32 s_14004a9e0_33
#define s_140a16c00_32 s_140001550_32
#define s_140a16c00_33 s_140003a10_33
#define s_140a16c00_34 s_140003fc0_33
#define s_140a16c00_35 s_140003a10_33
#define s_140a16f40_32 s_140001550_32
#define s_140a16f40_33 s_140003a10_33

struct s_140a16ed0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[13];
            uint8_t f0xd_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a16ed0_0) == 20, "");
#define s_140a16b20_0 class_1466854c0
#define s_140a16b60_0 class_1466854c0

struct class_1466851e0;
struct class_1466854c0;
struct class_146685d60;
struct class_14671b038;
struct s_140a16ed0_0;
struct s_140629f90_0;

extern const uint8_t g_1466854c0[];
extern const uint8_t g_14671b038[];
extern uint64_t g_14abbbae8;

struct class_1466854c0 *sub_140a16ad0(uint64_t a1, void *a2);
void sub_140a16b10(struct class_1466851e0 *a1, void *a2);
uint64_t class_14671d4c0__vf3(void);
struct s_140a16ed0_0 *sub_140a16ed0(struct s_140a16ed0_0 *a1);
struct s_140a16f40_0 *sub_140a16f40(struct s_140a16f40_0 *a1, struct class_1466854c0 *a2);

#ifdef __cplusplus
}
#endif
