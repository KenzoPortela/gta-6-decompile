#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fa100_32 s_140001550_32
#define s_1400fa100_33 s_140003a10_33
#define s_1400fa100_34 s_140003a10_33
#define s_1400fa100_36 s_140026830_32
#define s_1400fa100_37 s_140003a10_33
#define s_1400fa100_38 s_140003a10_33
#define s_1400fa100_39 s_1400262f0_0
#define s_1400fa100_40 s_140036d30_32

#define FD_SLOTS_class_1465f6d88 \
    fn_t vf0_deleting_dtor;
struct class_1465f6d88_vtbl { FD_SLOTS_class_1465f6d88 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6d88_vtbl) == 8, "");
#define FD_FIELDS_class_1465f6d88 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146623780 *f0x8_p; }; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[4]; \
            uint64_t f0x30_64;  \
        }; \
    };
struct class_1465f6d88 { union { struct class_1465f6d88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f6d88 
#ifdef __cplusplus
struct class_1465f6d88 * ctor(struct class_1465f6d88 *a2); struct class_1465f6d88 * ctor(struct class_1465f6d88 *a2, uint64_t x1); struct class_1465f6d88 * ctor_2(void *a2); void dtor(); void sub_1451e4400(); void sub_1451e4620();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6d88) == 56, "");
struct s_1400fa100_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fa100_0) == 48, "");
struct s_1400fa100_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fa100_35) == 56, "");
struct s_1400fa100_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fa100_41) == 22, "");
#define s_1400fa100_2 class_1465f6d88

struct s_1400fa100_0;
#define s_1400fa100_2 class_1465f6d88
struct class_1465f6d88;

extern const uint8_t g_1465f6d88[];
extern uint8_t g_148d479b8[];
extern uint8_t g_148d479c8[];
extern uint64_t g_148d479e0;

void *sub_1400fa100(struct s_1400fa100_0 *a1, uint64_t a2, struct s_1400fa100_2 *a3);

#ifdef __cplusplus
}
#endif
