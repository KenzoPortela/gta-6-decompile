#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"

#define FD_SLOTS_class_1466418d0 FD_SLOTS_class_146641560
struct class_1466418d0_vtbl { FD_SLOTS_class_1466418d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466418d0_vtbl) == 24, "");
#define FD_FIELDS_class_1466418d0 FD_FIELDS_class_146641560 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[8]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64;  \
            uint8_t _pad_0x78[4]; \
            uint32_t f0x7c_32; \
            uint8_t _pad_0x80[3]; \
            uint8_t f0x83_8; \
            uint8_t f0x84_8; \
            uint8_t _pad_0x85[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x48[53]; \
            uint64_t f0x7d_64; \
        }; \
    };
struct class_1466418d0 { union { struct class_1466418d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466418d0 
#ifdef __cplusplus
struct class_1465bcf70 * vf1(); struct class_1466418d0 * ctor(); struct class_1466418d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466418d0) == 136, "");

struct class_1466418d0;

extern const uint8_t g_1466418d0[];


#ifdef __cplusplus
}
#endif
