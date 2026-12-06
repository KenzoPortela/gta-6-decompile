#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ba2230_32 s_1400016d0_33
#define s_140ba2080_32 s_140088aa0_34
#define s_140ba2230_33 s_140102500_35
#define s_140ba2230_34 s_1404f6530_35
#define s_140ba2230_36 s_14082e1a0_33
#define s_140ba2230_38 s_140001140_32
#define s_140ba2230_39 s_14000b830_32
#define s_140ba2230_40 s_1401a8010_35
#define s_140ba2230_41 s_1401a8fa0_56

struct s_140ba2230_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba2230_35) == 160, "");
struct s_140ba2230_37 {
    uint8_t _pad_0x0[24364];
    uint32_t f0x5f2c_32;
    uint8_t _pad_0x5f30[27856];
    uint32_t f0xcc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba2230_37) == 52228, "");

struct class_1465b0700;

extern uint32_t g_147efe964;
extern uint64_t g_147efe968;
extern uint8_t g_147efe970[];
extern uint32_t g_147efe974;
extern uint64_t g_147efe978;
extern uint16_t g_147efe990;
extern uint32_t g_147efea98;
extern uint8_t g_147efeab0[];
extern uint8_t g_147efeab8[];
extern uint8_t g_147efeeb4[];
extern uint32_t g_147efeeb8;
extern uint8_t g_147efeebc[];
extern uint64_t g_147eff128;
extern uint8_t g_147eff220;
extern uint8_t g_147eff498;
extern uint8_t g_147eff4a0[];
extern uint64_t g_14a94b7a8;

void sub_140ba1e50(void);
void *sub_140ba2050(uint32_t a1);
int8_t sub_140ba2070(void);
void sub_140ba2080(void);
uint64_t sub_140ba2230(void);
void sub_140ba25d0(uint64_t a1);

#ifdef __cplusplus
}
#endif
