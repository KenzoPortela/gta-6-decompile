#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"

#define FD_SLOTS_class_1461ece20 FD_SLOTS_class_1461e0340 \
    fn_t vf2;
struct class_1461ece20_vtbl { FD_SLOTS_class_1461ece20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ece20_vtbl) == 24, "");
#define FD_FIELDS_class_1461ece20 FD_FIELDS_class_1461e0340 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x38_16; \
            uint8_t f0x3a_8; \
            uint8_t _pad_0x3b[5]; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[1]; \
            uint8_t f0x39_8; \
        }; \
    };
struct class_1461ece20 { union { struct class_1461ece20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ece20 
#ifdef __cplusplus
struct class_1461ece20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ece20) == 112, "");
#define s_1419f48e0_32 class_1461ece20

uint64_t sub_1419f48e0(uint8_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
