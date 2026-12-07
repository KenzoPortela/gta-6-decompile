#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146387340 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387340_vtbl { FD_SLOTS_class_146387340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387340_vtbl) == 56, "");
#define FD_SLOTS_class_14638ac40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638ac40_vtbl { FD_SLOTS_class_14638ac40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638ac40_vtbl) == 72, "");
#define FD_FIELDS_class_146387340 FD_FIELDS_class_1466c7160
struct class_146387340 { union { struct class_146387340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387340 
#ifdef __cplusplus
int8_t vf4(); struct class_146387340 * ctor(struct class_14638ac40 *a2); struct class_146387340 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387340) == 1640, "");
#define FD_FIELDS_class_14638ac40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_14638ac40 { union { struct class_14638ac40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638ac40 
#ifdef __cplusplus
struct class_146387340 * vf4(); struct class_14638ac40 * ctor(); struct class_14638ac40 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638ac40) == 40, "");
#define s_141fe2520_1 class_14638ac40

struct class_146387340;
struct class_14638ac40;

extern const uint8_t g_146387340[];


#ifdef __cplusplus
}
#endif
