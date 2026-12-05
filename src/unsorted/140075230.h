#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140075240_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint16_t f0x2_16;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[58];
            uint16_t f0x3e_16;
            uint8_t _pad1_0x40[1];
            uint8_t f0x41_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075240_0) == 112, "");

struct s_140075240_0;

extern uint8_t g_148406358[];
extern uint32_t g_14840635c;
extern uint64_t g_148406360;
extern uint32_t g_14840d8a8;
extern uint32_t g_14840d8f8;
extern uint32_t g_14840d904;
extern uint64_t g_14840db10;
extern uint8_t g_14840db20[];
extern uint64_t g_148420808;

uint64_t sub_140075230(uint64_t a1, uint8_t a2);
uint64_t sub_140075240(struct s_140075240_0 *a1);
uint64_t sub_140075420(void);
uint64_t sub_140075440(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
