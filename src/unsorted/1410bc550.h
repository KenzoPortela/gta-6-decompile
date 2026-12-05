#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146354240 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146354240_vtbl { FD_SLOTS_class_146354240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146354240_vtbl) == 104, "");
#define FD_FIELDS_class_146354240 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[8]; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[792]; \
            uint64_t f0x358_64; \
            uint8_t _pad_0x360[104]; \
            uint64_t f0x3c8_64; \
            uint8_t f0x3d0_8; \
            uint8_t _pad_0x3d1[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[804]; \
            uint32_t f0x35c_32; \
            uint8_t _pad1_0x360[112]; \
            uint16_t f0x3d0_16; \
        }; \
    };
struct class_146354240 { union { struct class_146354240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146354240 
#ifdef __cplusplus
struct class_146354240 * ctor_2(); uint64_t vf3(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146354240) == 978, "");
#define s_1410bc800_0 class_146537430
#define s_1410bc550_32 class_146628a10

struct class_146354240;
struct class_146354460;
struct class_146537430;
struct class_1465374c0;
struct class_146537530;
#define s_1410bc800_0 class_146537430
struct class_146537430;

extern const uint8_t g_146354240[];
extern const uint8_t g_146354460[];
extern const uint8_t g_1465374c0[];
extern const uint8_t g_146537530[];
extern uint64_t g_148008c40;

uint64_t sub_1410bc800(struct s_1410bc800_0 *a1);

#ifdef __cplusplus
}
#endif
