#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b6e50_16 s_1406eea00_36
#define s_1407b6e50_32 s_140001550_32
#define s_1407b6e50_33 s_140003a10_33
#define s_1407b6e50_36 s_140003a10_33
#define s_1407b6e50_37 s_140003a10_33
#define s_1407b6fb0_32 s_140001550_32

struct s_1407b6e50_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6e50_34) == 4784, "");
struct s_1407b6e50_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[74595];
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
_Static_assert(sizeof(struct s_1407b6e50_35) == 75048, "");
struct s_1407b6fb0_33 {
    uint8_t _pad_0x0[2552];
    uint8_t f0x9f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6fb0_33) == 2553, "");

extern uint16_t g_146b17c30;
extern uint8_t g_146b17c32;
extern uint16_t g_149dd6f42;

void sub_1407b6e50(void);
void sub_1407b6fa0(void);
void sub_1407b6fb0(void);

#ifdef __cplusplus
}
#endif
