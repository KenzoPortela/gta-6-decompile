#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670be60 FD_SLOTS_class_1463cd890
struct class_14670be60_vtbl { FD_SLOTS_class_14670be60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670be60_vtbl) == 392, "");
#define FD_FIELDS_class_14670be60 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint8_t f0x9c_8; \
            uint8_t f0x9d_8; \
            uint8_t _pad_0x9e[2]; \
            uint64_t f0xa0_64;  \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[4]; \
            uint16_t f0x9c_16; \
        }; \
    };
struct class_14670be60 { union { struct class_14670be60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670be60 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(struct s_1402422a0_32 *a2); struct class_14670be60 * deleting_dtor(uint32_t a2); uint64_t vf44(); void sub_144c98160(uint8_t a2, uint8_t a3); void vf16(); void vf3(uint64_t a2, uint8_t a3); void vf40(uint64_t a2, uint32_t a3); void vf41(struct class_1463cd830 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670be60) == 176, "");

struct class_14670be60;

extern const uint8_t g_14670be60[];

struct class_14670be60 *sub_144c97720(uint64_t a1);
struct class_14670be60 *sub_144c97780(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
