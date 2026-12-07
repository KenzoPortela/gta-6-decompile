#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655f6c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_14655f6c0_vtbl { FD_SLOTS_class_14655f6c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f6c0_vtbl) == 104, "");
#define FD_FIELDS_class_14655f6c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14655f6c0 { union { struct class_14655f6c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f6c0 
#ifdef __cplusplus
struct class_14655f6c0 * ctor(void *a2, uint8_t a3); struct class_14655f6c0 * ctor_2(void *a2, uint8_t a3, uint64_t a4, uint32_t a5, uint8_t a6); struct class_14655f6c0 * deleting_dtor(uint32_t a2); uint64_t vf10(); uint64_t vf11(uint64_t a2, struct s_14011b580_2 *a3, struct class_146699e40 *a4, uint64_t a5); uint64_t vf5(struct s_14002dec0_2 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6); uint64_t vf6(uint64_t a2, uint128_t a3, uint128_t a4); uint64_t vf7(struct s_140034e90_1 *a2); uint64_t vf8(uint64_t a2); uint64_t vf9(); void dtor(); void sub_1408c6330(); void vf1(uint128_t a2); void vf2(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f6c0) == 37, "");

struct class_14655f6c0;


#ifdef __cplusplus
}
#endif
