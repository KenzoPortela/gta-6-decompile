#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1416a4bb0.h"

#define FD_SLOTS_class_1463daca0 FD_SLOTS_class_1463da678
struct class_1463daca0_vtbl { FD_SLOTS_class_1463daca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463daca0_vtbl) == 16, "");
#define FD_FIELDS_class_1463daca0 FD_FIELDS_class_1463da678 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[108]; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[7]; \
            uint64_t f0xa8_64; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint8_t f0xb8_8; \
            uint8_t _pad_0xb9[3]; \
            uint32_t f0xbc_32; \
            uint16_t f0xc0_16; \
            uint8_t _pad_0xc2[14]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[146]; \
            uint16_t f0xb2_16; \
        }; \
    };
struct class_1463daca0 { union { struct class_1463daca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463daca0 
#ifdef __cplusplus
struct class_1463daca0 * ctor(); struct class_1463daca0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463daca0) == 208, "");

struct class_1463daca0;

struct class_1463daca0 *sub_143210f80(void);

#ifdef __cplusplus
}
#endif
