#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_141904080_34 s_140240890_32
#define s_141904080_35 s_1410fa3c0_36
#define s_14546b690_1 s_1400016d0_33

#define FD_SLOTS_class_1467019a0 FD_SLOTS_class_1463cd890
struct class_1467019a0_vtbl { FD_SLOTS_class_1467019a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467019a0_vtbl) == 392, "");
#define FD_FIELDS_class_1467019a0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[128]; \
            uint64_t f0x120_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64; \
        }; \
    };
struct class_1467019a0 { union { struct class_1467019a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467019a0 
#ifdef __cplusplus
int32_t vf15(struct class_1463cd830 *a2); struct class_1467019a0 * deleting_dtor(uint32_t a2); uint64_t vf16(); uint64_t vf44(uint64_t a2); void dtor(); void sub_141acad40(); void sub_144c802b0(); void vf40(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467019a0) == 296, "");
struct s_141904080_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141904080_0) == 48, "");
struct s_141904080_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141904080_33) == 64, "");
#define s_141904080_32 class_1463b5c60
#define s_141903fa0_32 class_1466857a0
#define s_141904080_36 class_1466857a0

struct class_1467019a0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_141904080_0;
struct s_1400016d0_33;

int32_t sub_141904080(struct s_141904080_0 *a1, struct s_14546b690_1 *a2, struct s_140240750_0 *a3);

#ifdef __cplusplus
}
#endif
