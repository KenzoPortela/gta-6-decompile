#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465425e0 FD_SLOTS_class_14647da00
struct class_1465425e0_vtbl { FD_SLOTS_class_1465425e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465425e0_vtbl) == 104, "");
#define FD_FIELDS_class_1465425e0 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x30[16]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[96]; \
            union { uint64_t f0xa8_64; struct class_146542840 *f0xa8_p; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[16]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_1465425e0 { union { struct class_1465425e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465425e0 
#ifdef __cplusplus
struct class_1465425e0 * ctor_2(struct class_146542840 *a2, void *a3); struct class_1465425e0 * vf3(uint32_t a2); uint64_t vf4(); void ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465425e0) == 176, "");
#define s_1413f3e50_32 class_146628a10

struct class_1465425e0;

extern const uint8_t g_1465425e0[];


#ifdef __cplusplus
}
#endif
