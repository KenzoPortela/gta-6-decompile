#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#define s_1442ad210_32 s_140001550_32
#define s_1442ad210_33 s_140003a10_33
#define s_1442ad210_34 s_140003fc0_33

#define FD_SLOTS_class_1465d12d0 FD_SLOTS_class_1465d10c0
struct class_1465d12d0_vtbl { FD_SLOTS_class_1465d12d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d12d0_vtbl) == 56, "");
#define FD_FIELDS_class_1465d12d0 FD_FIELDS_class_1465d10c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[20]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1465d12d0 { union { struct class_1465d12d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d12d0 
#ifdef __cplusplus
struct class_1465d12d0 * ctor(); struct class_1465d12d0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d12d0) == 56, "");

struct class_1465d12d0;

extern const uint8_t g_1465d12d0[];

struct class_1465d12d0 *sub_1442ad1d0(void);
void sub_1442ad200(uint64_t a1, struct class_1465d12d0 *a2);

#ifdef __cplusplus
}
#endif
