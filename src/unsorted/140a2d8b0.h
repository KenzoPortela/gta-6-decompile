#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2d8b0_32 s_140001550_32
#define s_140a2d8b0_33 s_140003a10_33
#define s_140a2d8b0_34 s_140003fc0_33
#define s_140a2d8b0_35 s_140001550_33
#define s_140a2d8b0_36 s_140001550_33
#define s_140a2d8b0_37 s_140003a10_33
#define s_140a2dd80_0 s_1407e6d50_0
#define s_140a2dd80_1 s_1407e6d50_0
#define s_140a2dde0_32 s_140001550_32
#define s_140a2dde0_33 s_140003a10_33
#define s_140a2dde0_34 s_140046740_34
#define s_140a2de30_1 s_14001b020_1
#define s_140a2de30_32 s_140001550_32
#define s_140a2de30_33 s_140003a10_33
#define s_140a2de30_34 s_140003fc0_33

struct s_140a2de30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2de30_0) == 24, "");

struct s_1407e6d50_0;
struct s_1407e6d50_0;
struct s_140a2de30_0;
struct s_14001b020_1;

extern uint32_t g_147676878;
extern uint8_t g_147676880[];
extern uint8_t g_14877dfb0[];
extern uint8_t g_149588aec;
extern v128_t g_149588af0;
extern v128_t g_149588b00;

void sub_140a2d8b0(void *a1, void *a2);
void *sub_140a2dd60(uint32_t a1);
struct s_140a2dd80_0 *sub_140a2dd80(struct s_140a2dd80_0 *a1, struct s_140a2dd80_1 *a2);
void sub_140a2dda0(struct s_140a2de30_0 *a1, struct s_140a2de30_1 *a2);
int32_t sub_140a2dde0(void);
void sub_140a2de30(struct s_140a2de30_0 *a1, struct s_140a2de30_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
