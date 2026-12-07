#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141522460.h"

#define FD_SLOTS_class_1463057f0 FD_SLOTS_class_1463057b0
struct class_1463057f0_vtbl { FD_SLOTS_class_1463057f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463057f0_vtbl) == 64, "");
#define FD_SLOTS_class_146306420 FD_SLOTS_class_1463057f0
struct class_146306420_vtbl { FD_SLOTS_class_146306420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146306420_vtbl) == 64, "");
#define FD_FIELDS_class_1463057f0 FD_FIELDS_class_1463057b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x20_16; \
        }; \
    };
struct class_1463057f0 { union { struct class_1463057f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463057f0 
#ifdef __cplusplus
int8_t vf6(); struct class_1463057f0 * ctor(); struct class_1463057f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463057f0) == 40, "");
#define FD_FIELDS_class_146306420 FD_FIELDS_class_1463057f0 \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146306420 { union { struct class_146306420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146306420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146306420) == 48, "");

struct class_146306420;

extern const uint8_t g_146306420[];

struct class_146306420 *sub_141909c90(void);

#ifdef __cplusplus
}
#endif
