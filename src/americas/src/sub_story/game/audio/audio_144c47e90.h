#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1467076f0 FD_SLOTS_class_1463cd890
struct class_1467076f0_vtbl { FD_SLOTS_class_1467076f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467076f0_vtbl) == 392, "");
#define FD_FIELDS_class_1467076f0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint8_t f0x9c_8; \
            uint8_t f0x9d_8; \
            uint8_t _pad_0x9e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[4]; \
            uint16_t f0x9c_16; \
        }; \
    };
struct class_1467076f0 { union { struct class_1467076f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467076f0 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(); struct class_1467076f0 * ctor(uint64_t a2); uint64_t vf16(); uint64_t vf42(struct s_1402422a0_32 *a2, uint32_t a3); uint64_t vf44(); void sub_144c48a00(); void vf40(struct s_1402422a0_32 *a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467076f0) == 160, "");

struct class_1467076f0;

extern const uint8_t g_1467076f0[];

uint64_t sub_144c47e90(uint64_t a1);
struct class_1467076f0 *sub_144c47ec0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
