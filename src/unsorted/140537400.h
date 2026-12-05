#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140537400_32 s_140001550_32
#define s_140537400_33 s_140003a10_33
#define s_140537520_32 s_140001550_32
#define s_140537520_33 s_140003a10_33
#define s_140537520_34 s_140037a50_33

struct s_140537400_0 {
    uint8_t _pad_0x0[18912];
    uint64_t f0x49e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140537400_0) == 18920, "");
struct s_140537400_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140537400_34) == 4784, "");
struct s_140537400_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74604];
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[114];
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140537400_35) == 75048, "");

struct s_140537400_0;

extern uint8_t g_1484dcb48[];
extern uint8_t g_1484dcb4a[];
extern uint8_t g_1484dcb4c[];
extern uint8_t g_1484dcba8[];

uint64_t sub_140537400(struct s_140537400_0 *a1, uint64_t a2);
void sub_140537520(uint64_t a1);

#ifdef __cplusplus
}
#endif
