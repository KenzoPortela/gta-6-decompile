#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b59ad0_32 s_14002eb40_36
#define s_140b59ad0_34 s_140b59ad0_33
#define s_140b59ad0_35 s_14000c2f0_34
#define s_140b59ad0_36 s_140055dd0_32
#define s_140b59dd0_32 s_1401b17f0_34

struct s_140b59ad0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[1];
            uint8_t f0x81_8;
            uint8_t _pad_0x82[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[127];
            uint32_t f0x7f_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b59ad0_33) == 131, "");

struct class_1465a4360;

extern uint64_t g_1498cc0f0;
extern uint64_t g_1498cc140;
extern uint32_t g_1498cc164;
extern uint64_t g_1498cc168;
extern uint32_t g_1498cc178;

int8_t sub_140b59ac0(void);
void sub_140b59ad0(void);
void *sub_140b59dd0(void);

#ifdef __cplusplus
}
#endif
