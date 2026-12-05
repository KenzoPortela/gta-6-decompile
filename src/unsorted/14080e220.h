#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14014a630.h"
#define s_14080e220_32 s_140001550_32
#define s_14080e220_33 s_140003a10_33

#define FD_SLOTS_class_1465a0740 FD_SLOTS_class_1465a1bc0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465a0740_vtbl { FD_SLOTS_class_1465a0740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a0740_vtbl) == 72, "");
#define FD_FIELDS_class_1465a0740 FD_FIELDS_class_1465a1bc0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[16]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64;  \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[7]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint64_t f0x98_64;  \
            uint16_t f0xa0_16; \
            uint8_t _pad_0xa2[6]; \
            uint32_t f0xa8_32; \
            uint8_t f0xac_8; \
            uint8_t f0xad_8; \
            uint8_t f0xae_8; \
            uint8_t _pad_0xaf[1]; \
            uint16_t f0xb0_16; \
            uint8_t _pad_0xb2[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x48[88]; \
            uint32_t f0xa0_32; \
            uint8_t _pad1_0xa4[7]; \
            uint32_t f0xab_32; \
        }; \
    };
struct class_1465a0740 { union { struct class_1465a0740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a0740 
#ifdef __cplusplus
int32_t vf2(); int32_t vf4(); int32_t vf5(void *a2, uint64_t a3, uint32_t a4); int8_t vf8(); struct class_1465a0740 * ctor(uint64_t a2, struct s_1400c87d0_33 *a3); struct class_1465a0740 * deleting_dtor(uint32_t a2); void dtor(); void vf3(struct s_143210fb0_37 *a2); void vf6(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a0740) == 184, "");
struct s_14080e220_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080e220_1) == 20, "");
#define s_14080e220_0 class_1465a0740

struct class_1465a0740;
struct s_14080e220_1;

void sub_14080e220(struct class_1465a0740 *a1, struct s_14080e220_1 *a2);

#ifdef __cplusplus
}
#endif
