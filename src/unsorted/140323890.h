#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140323890_33 s_140323890_32
#define s_140323890_34 s_140323890_32
#define s_140323890_35 s_140323890_32
#define s_140323c10_0 s_140323930_0

struct s_140323890_32 {
    uint8_t _pad_0x0[1116];
    uint8_t f0x45c_8;
    uint8_t f0x45d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323890_32) == 1118, "");
struct s_140323930_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[56];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint16_t f0x30_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323930_0) == 152, "");

struct s_140323930_0;
struct s_140323930_0;

extern uint8_t g_14a943df8[];
extern uint64_t g_14a943e00;
extern uint64_t g_14a943e08;
extern uint64_t g_14a943e10;

void sub_140323890(void);
void sub_140323930(struct s_140323930_0 *a1);
void sub_140323c10(struct s_140323c10_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
