#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c7ce0 FD_SLOTS_class_14647da00 \
    fn_t vf13; \
    fn_t vf14;
struct class_1465c7ce0_vtbl { FD_SLOTS_class_1465c7ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7ce0_vtbl) == 120, "");
#define FD_FIELDS_class_1465c7ce0 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[8]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            uint8_t _pad_0x40[4]; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t f0x46_8; \
            uint8_t _pad_0x47[17]; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[20]; \
            uint16_t f0x44_16; \
        }; \
    };
struct class_1465c7ce0 { union { struct class_1465c7ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7ce0 
#ifdef __cplusplus
int32_t vf13(); int32_t vf14(); int32_t vf5(); struct class_1465c7ce0 * ctor_2(struct class_1465d4580 *a2, void *a3); struct class_1465c7ce0 * vf3(uint32_t a2); void ctor(); void vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7ce0) == 100, "");
#define s_141b0ec40_32 class_146628a10

struct class_1465c7ce0;

extern const uint8_t g_1465c7ce0[];


#ifdef __cplusplus
}
#endif
