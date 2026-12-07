#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074ebc0_1 s_1402ee3f0_32

#define FD_SLOTS_class_146644960 \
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
    fn_t vf10;
struct class_146644960_vtbl { FD_SLOTS_class_146644960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146644960_vtbl) == 88, "");
#define FD_FIELDS_class_146644960 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146644960 { union { struct class_146644960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146644960 
#ifdef __cplusplus
int8_t vf4(); struct class_146644960 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146644960) == 24, "");
struct s_14074eb80_32 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074eb80_32) == 576, "");

struct class_146644960;
struct s_1402ee3f0_32;

int32_t sub_14074eb80(void *a1, void *a2);
int32_t sub_14074ebc0(void *a1, struct s_14074ebc0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
