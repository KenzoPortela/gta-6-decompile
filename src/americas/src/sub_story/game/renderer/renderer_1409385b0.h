#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"

#define FD_SLOTS_class_1465e3310 FD_SLOTS_class_1465e1ef0 \
    fn_t vf20; \
    fn_t vf21;
struct class_1465e3310_vtbl { FD_SLOTS_class_1465e3310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3310_vtbl) == 176, "");
#define FD_FIELDS_class_1465e3310 FD_FIELDS_class_1465e1ef0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[20]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[28]; \
            uint32_t f0x64_32; \
            uint8_t _pad_0x68[22]; \
            uint8_t f0x7e_8; \
            uint8_t _pad_0x7f[1]; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[15]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[6]; \
            uint8_t f0x97_8; \
            uint8_t _pad_0x98[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[73]; \
            uint8_t f0x65_8; \
            uint8_t _pad1_0x66[26]; \
            uint64_t f0x80_64; \
        }; \
    };
struct class_1465e3310 { union { struct class_1465e3310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e3310 
#ifdef __cplusplus
struct class_1465e3310 * ctor(struct s_14001b020_1 *a2); struct class_1465e3310 * deleting_dtor(uint32_t a2); void dtor(); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3310) == 160, "");

struct class_1465e3310;

extern const uint8_t g_1465e3310[];


#ifdef __cplusplus
}
#endif
