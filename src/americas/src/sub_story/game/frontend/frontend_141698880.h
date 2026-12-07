#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141698880_33 s_140049890_33
#define s_141698880_34 s_140049890_34
#define s_141698880_35 s_140049890_33
#define s_141698c40_0 s_140133910_0
#define s_141698cd0_0 s_14055fa30_33

struct s_141698880_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[9];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141698880_32) == 32, "");
struct s_141698880_36 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141698880_36) == 40, "");

struct class_1463e2e40;
struct s_140133910_0;
struct s_14055fa30_33;

extern uint8_t g_1485666c8[];
extern uint32_t g_1485666cc;
extern uint64_t g_1485666d0;
extern uint8_t g_1485666e8[];
extern uint32_t g_1485666ec;
extern uint64_t g_1485666f0;
extern uint64_t g_148568230;

void sub_141698c40(struct s_141698c40_0 *a1, struct class_1463e2e40 *a2);
void sub_141698cd0(struct s_141698cd0_0 *a1, struct class_1463e2e40 *a2);

#ifdef __cplusplus
}
#endif
