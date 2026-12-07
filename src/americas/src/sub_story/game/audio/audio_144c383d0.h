#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146717bd0 FD_SLOTS_class_1463cd890
struct class_146717bd0_vtbl { FD_SLOTS_class_146717bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146717bd0_vtbl) == 392, "");
#define FD_FIELDS_class_146717bd0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x98_8; \
            uint8_t f0x99_8; \
            uint8_t f0x9a_8; \
            uint8_t _pad_0x9b[1]; \
            uint32_t f0x9c_32; \
            uint16_t f0xa0_16; \
            uint8_t _pad_0xa2[2]; \
            uint32_t f0xa4_32; \
            uint8_t _pad_0xa8[4]; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x98_16; \
            uint8_t _pad1_0x9a[2]; \
            uint64_t f0x9c_64; \
            uint64_t f0xa4_64; \
            uint8_t _pad1_0xac[2]; \
            uint8_t f0xae_8; \
            uint8_t _pad1_0xaf[1]; \
            uint64_t f0xb0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x98[8]; \
            uint32_t f0xa0_32; \
        }; \
    };
struct class_146717bd0 { union { struct class_146717bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146717bd0 
#ifdef __cplusplus
int32_t sub_144c38c50(struct s_14023cbc0_0 *a2); int32_t sub_144c39110(); int32_t vf15(struct s_14023cbc0_0 *a2); int8_t sub_144c38b90(struct s_1400016d0_33 *a2); struct class_146717bd0 * deleting_dtor(uint32_t a2); void sub_144c38af0(); void vf16(); void vf40(struct s_140b37f20_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146717bd0) == 184, "");

struct class_146717bd0;

extern const uint8_t g_146717bd0[];

struct class_146717bd0 *sub_144c383d0(uint64_t a1);
struct class_146717bd0 *sub_144c38450(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
