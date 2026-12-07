#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fb2a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fb2a0_vtbl { FD_SLOTS_class_1462fb2a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb2a0_vtbl) == 72, "");
#define FD_FIELDS_class_1462fb2a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[60000]; \
            uint32_t f0xea68_32; \
            uint8_t _pad_0xea6c[15000]; \
            uint32_t f0x12504_32; \
            uint8_t f0x12508_8; \
            uint8_t f0x12509_8; \
            uint8_t _pad_0x1250a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[75008]; \
            uint16_t f0x12508_16; \
        }; \
    };
struct class_1462fb2a0 { union { struct class_1462fb2a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fb2a0 
#ifdef __cplusplus
int32_t vf2(); struct class_1462fb2a0 * ctor(); struct class_1462fb2a0 * ctor_2(uint8_t a2, uint8_t a3); struct class_1462fb2a0 * vf0(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb2a0) == 75024, "");

struct class_1462fb2a0;

extern const uint8_t g_1462fb2a0[];

struct class_1462fb2a0 *sub_14287ac70(void);
void sub_14287aca0(uint64_t a1, struct class_1462fb2a0 *a2);

#ifdef __cplusplus
}
#endif
