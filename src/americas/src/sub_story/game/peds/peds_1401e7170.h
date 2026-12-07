#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401e7170_0 s_1400016d0_33
#define s_1401e7170_32 s_140001550_32
#define s_1401e7170_33 s_140003a10_33
#define s_1401e7170_34 s_140038eb0_34

struct s_1401e7170_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e7170_35) == 34, "");
struct s_1401e7170_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e7170_36) == 32, "");
struct s_1401e7170_37 {
    uint8_t _pad_0x0[1045];
    uint8_t f0x415_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e7170_37) == 1046, "");

struct s_1400016d0_33;

int8_t sub_1401e7170(struct s_1401e7170_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
