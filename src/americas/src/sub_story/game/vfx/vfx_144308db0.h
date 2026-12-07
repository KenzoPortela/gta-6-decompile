#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c7d60 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_1465c7d60_vtbl { FD_SLOTS_class_1465c7d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7d60_vtbl) == 112, "");
#define FD_FIELDS_class_1465c7d60 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint8_t f0x4c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[8]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_1465c7d60 { union { struct class_1465c7d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7d60 
#ifdef __cplusplus
int8_t vf13(); struct class_1465c7d60 * ctor(struct class_1465c93d0 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7d60) == 77, "");
#define s_144308db0_32 class_146628a10

struct class_1465c7d60;
struct class_1465c93d0;

extern const uint8_t g_1465c7d60[];

int8_t class_1465c93d0__vf5(uint64_t a1, uint32_t a2);
void *class_1465c93d0__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
