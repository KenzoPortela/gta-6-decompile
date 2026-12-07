#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_14199d1d0.h"

#define FD_SLOTS_class_1461f8760 FD_SLOTS_class_1461f8320
struct class_1461f8760_vtbl { FD_SLOTS_class_1461f8760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8760_vtbl) == 344, "");
#define FD_FIELDS_class_1461f8760 FD_FIELDS_class_1461f8320 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[40]; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[14]; \
            uint64_t f0x16_64; \
        }; \
    };
struct class_1461f8760 { union { struct class_1461f8760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f8760 
#ifdef __cplusplus
int8_t vf40(uint64_t a2); struct class_1461f8760 * ctor(); struct class_1461f8760 * deleting_dtor(uint32_t a2); uint64_t vf25(); uint64_t vf26(); uint64_t vf27(); uint64_t vf28(); uint64_t vf30(); void dtor(); void vf22(); void vf23(); void vf24(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8); void vf3(); void vf32(void *a2); void vf38(void *a2); void vf39(); void vf7(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8760) == 144, "");

struct class_1461f8760;


#ifdef __cplusplus
}
#endif
