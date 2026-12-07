#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146710b70 FD_SLOTS_class_1463cd890
struct class_146710b70_vtbl { FD_SLOTS_class_146710b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146710b70_vtbl) == 392, "");
#define FD_FIELDS_class_146710b70 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[16]; \
            uint8_t f0xc8_8; \
            uint8_t f0xc9_8; \
            uint8_t _pad_0xca[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[48]; \
            uint16_t f0xc8_16; \
        }; \
    };
struct class_146710b70 { union { struct class_146710b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146710b70 
#ifdef __cplusplus
struct class_146710b70 * deleting_dtor(uint32_t a2); uint64_t vf44(); void vf37(); void vf40(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146710b70) == 208, "");

struct class_146710b70;

extern const uint8_t g_146710b70[];

struct class_146710b70 *sub_144c78050(uint64_t a1);
struct class_146710b70 *sub_144c780d0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
