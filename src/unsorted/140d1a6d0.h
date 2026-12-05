#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d1a6d0_33 s_1400525e0_35
#define s_140d1a6d0_1 s_140a310b0_32
#define s_140d1a6d0_34 s_14037f780_34
#define s_140d1a880_32 s_140001550_32
#define s_140d1a880_33 s_140001550_33
#define s_140d1a880_34 s_140001550_33

struct s_140d1a6d0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a6d0_0) == 9, "");
struct s_140d1a6d0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a6d0_32) == 16, "");

struct s_140d1a6d0_0;
struct s_140a310b0_32;

extern uint8_t g_146d7eee0[];
extern uint8_t g_146d7eef0[];
extern uint32_t g_149e4f630;
extern uint32_t g_149e4f660;
extern uint32_t g_149e4f668;
extern uint32_t g_149e4f698;

void sub_140d1a6d0(struct s_140d1a6d0_0 *a1, struct s_140d1a6d0_1 *a2, uint8_t a3);
void *sub_140d1a880(uint64_t a1);

#ifdef __cplusplus
}
#endif
