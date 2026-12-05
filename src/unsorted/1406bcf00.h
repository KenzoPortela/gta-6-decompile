#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406bcf00_32 s_140001550_32
#define s_1406bcf00_33 s_140003a10_33
#define s_1406bcf00_34 s_14006b090_34
#define s_1406bcf00_35 s_140001440_34

#define FD_SLOTS_class_146567f40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146567f40_vtbl { FD_SLOTS_class_146567f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146567f40_vtbl) == 24, "");
#define FD_FIELDS_class_146567f40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_146567f40 { union { struct class_146567f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146567f40 
#ifdef __cplusplus
struct class_146567f40 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146567f40) == 56, "");

struct class_146567f40;


#ifdef __cplusplus
}
#endif
