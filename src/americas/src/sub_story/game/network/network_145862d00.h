#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145862d00_3 s_1402da0c0_46

struct s_145862d00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[44216];
            uint64_t f0xad38_64;
            uint8_t _pad_0xad40[72];
            uint32_t f0xad88_32;
            uint8_t _pad_0xad8c[4];
            uint32_t f0xad90_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44427];
            uint32_t f0xad8b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145862d00_0) == 44436, "");

struct class_1463b0020;
struct s_1402da0c0_46;

int8_t sub_145862d00(struct class_1463b0020 *a1, void *a2, void *a3, struct s_145862d00_3 *a4, uint64_t a5);
int8_t sub_145862d80(uint32_t a1);

#ifdef __cplusplus
}
#endif
