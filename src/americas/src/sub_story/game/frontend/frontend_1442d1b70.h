#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465ccc40 FD_SLOTS_class_14647da00
struct class_1465ccc40_vtbl { FD_SLOTS_class_1465ccc40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ccc40_vtbl) == 104, "");
#define FD_FIELDS_class_1465ccc40 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x30[24]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[23]; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            uint8_t _pad_0x78[40]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
            uint64_t f0xa8_64;  \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[47]; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64;  \
            uint8_t f0xf0_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[64]; \
            uint64_t f0x70_64; \
        }; \
    };
struct class_1465ccc40 { union { struct class_1465ccc40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ccc40 
#ifdef __cplusplus
struct class_1465ccc40 * ctor(struct class_1465ccd50 *a2, void *a3); struct class_1465ccc40 * vf3(uint32_t a2); uint64_t vf6(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ccc40) == 241, "");
#define s_1442d1b70_32 class_146628a10
#define s_1442d1d40_32 class_146628a10

struct class_1465ccc40;
struct class_1465ccd50;

extern const uint8_t g_1465ccc40[];

int8_t class_1465ccd50__vf5(uint64_t a1, uint32_t a2);
void *class_1465ccd50__vf6(uint64_t a1, void *a2);
int8_t class_1465ccc40__vf0(uint64_t a1, uint32_t a2);
void *class_1465ccc40__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
