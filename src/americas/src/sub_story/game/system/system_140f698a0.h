#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f698a0_32 s_140b381e0_32
#define s_140f69c00_0 s_140f698a0_0
#define s_140f69f50_0 s_140f698a0_0
#define s_140f698a0_1 s_140453a40_0
#define s_140f69e40_0 s_140f698a0_1
#define s_140f69c00_32 s_14003bf10_33
#define s_140f69f50_32 s_1401f2f70_36
#define s_140f69f50_33 s_140036ff0_33
#define s_140f69f50_34 s_140007de0_32
#define s_140f69f50_35 s_1400f3720_47
#define s_140f69f50_36 s_14004a9e0_33
#define s_140f69f50_37 s_140001550_33

struct s_140f698a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[80];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[16];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[8];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint16_t f0x88_16;
            uint8_t _pad_0x8a[2];
            uint8_t f0x8c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint32_t f0x88_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f698a0_0) == 141, "");

struct s_140f698a0_0;
struct s_140453a40_0;
struct s_140f698a0_0;
struct s_140453a40_0;
struct s_140f698a0_0;

extern uint64_t g_146c41b30;
extern uint8_t g_147f0ded4;
extern uint32_t g_14a1f22a0;
extern uint64_t g_14a1f22a8;

void sub_140f698a0(struct s_140f698a0_0 *a1, struct s_140f698a0_1 *a2, void *a3, uint8_t a4);
int32_t sub_140f69c00(struct s_140f69c00_0 *a1, uint8_t a2);
void *sub_140f69c70(uint32_t a1);
uint64_t sub_140f69db0(uint32_t a1, uint32_t a2, uint8_t a3);
void sub_140f69e40(struct s_140f69e40_0 *a1, uint32_t a2);
int8_t sub_140f69f50(struct s_140f69f50_0 *a1, uint64_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
