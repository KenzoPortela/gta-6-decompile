#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146369e50 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39;
struct class_146369e50_vtbl { FD_SLOTS_class_146369e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146369e50_vtbl) == 320, "");
#define FD_FIELDS_class_146369e50 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            uint64_t f0xc_64; \
            uint8_t _pad_0x14[20]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint8_t f0x54_8; \
            uint8_t f0x55_8; \
            uint8_t _pad_0x56[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[8]; \
            uint64_t f0x3c_64; \
        }; \
    };
struct class_146369e50 { union { struct class_146369e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146369e50 
#ifdef __cplusplus
int32_t sub_142d36e30(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3); int32_t sub_142d370b0(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3, void *a4); int32_t vf38(void *a2, struct s_140004ce0_1 *a3); int8_t sub_142d36cc0(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3, void *a4, uint8_t a5); int8_t sub_142d36fb0(void *a2, struct s_140004ce0_1 *a3, void *a4); struct class_146369e50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146369e50) == 88, "");

struct class_146369e50;

extern const uint8_t g_146369e50[];

struct class_146369e50 *sub_142d36840(void);

#ifdef __cplusplus
}
#endif
