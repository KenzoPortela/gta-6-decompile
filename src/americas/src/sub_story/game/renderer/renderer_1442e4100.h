#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465cc370 FD_SLOTS_class_14647da00
struct class_1465cc370_vtbl { FD_SLOTS_class_1465cc370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc370_vtbl) == 104, "");
#define FD_FIELDS_class_1465cc370 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x30[48]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            uint8_t _pad_0x68[4]; \
            uint32_t f0x6c_32; \
            uint8_t f0x70_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[52]; \
            uint64_t f0x64_64; \
        }; \
    };
struct class_1465cc370 { union { struct class_1465cc370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc370 
#ifdef __cplusplus
struct class_1465cc370 * ctor(struct class_1465d6d50 *a2, void *a3); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc370) == 113, "");
#define s_1442e4100_32 class_146628a10

struct class_1465cc370;
struct class_1465d6d50;

extern const uint8_t g_1465cc370[];

int8_t class_1465d6d50__vf5(uint64_t a1, uint32_t a2);
void *class_1465d6d50__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
