#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#define s_1419e58f0_32 s_140001550_33

#define FD_SLOTS_class_1463801f0 FD_SLOTS_class_146380190
struct class_1463801f0_vtbl { FD_SLOTS_class_1463801f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463801f0_vtbl) == 48, "");
#define FD_FIELDS_class_1463801f0 FD_FIELDS_class_146380190 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x69[7]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[16]; \
            uint64_t f0x90_64; \
            uint8_t _pad_0x98[8]; \
            uint64_t f0xa0_64; \
            uint8_t _pad_0xa8[2]; \
            uint16_t f0xaa_16; \
            uint8_t _pad_0xac[4]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
            uint64_t f0xc0_64; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
            uint64_t f0xd0_64; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint64_t f0xe8_64;  \
            uint8_t _pad_0xf0[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x69[81]; \
            uint16_t f0xba_16; \
            uint8_t _pad1_0xbc[14]; \
            uint16_t f0xca_16; \
            uint8_t _pad1_0xcc[14]; \
            uint16_t f0xda_16; \
        }; \
    };
struct class_1463801f0 { union { struct class_1463801f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463801f0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463801f0 * ctor(); struct class_1463801f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463801f0) == 256, "");

struct class_1463801f0;


#ifdef __cplusplus
}
#endif
