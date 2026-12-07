#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d7570 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d7570_vtbl { FD_SLOTS_class_1465d7570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d7570_vtbl) == 72, "");
#define FD_FIELDS_class_1465d7570 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1465d7570 { union { struct class_1465d7570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d7570 
#ifdef __cplusplus
struct class_1465d7570 * deleting_dtor(uint32_t a2); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d7570) == 48, "");

struct class_1465d7570;

extern const uint8_t g_1465d7570[];

struct class_1465d7570 *sub_1442cb950(void);
void sub_1442cb9a0(uint64_t a1, struct class_1465d7570 *a2);

#ifdef __cplusplus
}
#endif
