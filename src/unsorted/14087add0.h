#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fd890 \
    fn_t vf0; \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16;
struct class_1462fd890_vtbl { FD_SLOTS_class_1462fd890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd890_vtbl) == 136, "");
#define FD_FIELDS_class_1462fd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint32_t f0xa_32; \
            uint16_t f0xe_16; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[7]; \
            uint8_t f0x47_8; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            union { uint64_t f0x58_64; struct class_1462fd480 *f0x58_p; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint16_t f0xc_16; \
        }; \
    };
struct class_1462fd890 { union { struct class_1462fd890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd890 
#ifdef __cplusplus
int16_t vf5(); int8_t sub_142236ab0(); int8_t sub_1428ce230(struct class_1462fd480 *a2); struct class_1462fd480 * vf16(); struct class_1462fd890 * ctor(void *a2, struct s_140150ab0_32 *a3); struct class_1462fd890 * vf0(uint32_t a2); uint64_t sub_14087aeb0(struct class_1462fd480 *a2); uint64_t vf12(); void * vf1(void *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7); void * vf13(); void * vf2(void *a2, struct s_140001550_33 *a3); void sub_1428ce280(void *a2); void sub_1456dd530(); void vf11(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd890) == 96, "");
#define s_14087ae00_0 class_1462fd480
#define s_14087ae40_0 class_1462fd480
#define s_14087aeb0_0 class_1462fd890

struct class_1462fd480;
struct class_1462fd890;

void sub_14087ae00(struct class_1462fd480 *a1);
void sub_14087ae40(struct class_1462fd480 *a1);

#ifdef __cplusplus
}
#endif
