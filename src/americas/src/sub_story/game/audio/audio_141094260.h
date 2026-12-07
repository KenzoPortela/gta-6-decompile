#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400946e0.h"
#define s_1409e4820_0 s_1400947e0_0

#define FD_SLOTS_class_14639e560 FD_SLOTS_class_14639c3d0
struct class_14639e560_vtbl { FD_SLOTS_class_14639e560 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639e560_vtbl) == 528, "");
#define FD_SLOTS_class_14639e770 FD_SLOTS_class_14639e560
struct class_14639e770_vtbl { FD_SLOTS_class_14639e770 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639e770_vtbl) == 528, "");
#define FD_FIELDS_class_14639e560 FD_FIELDS_class_14639c3d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t f0x3a_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[11]; \
            uint32_t f0x37_32; \
        }; \
    };
struct class_14639e560 { union { struct class_14639e560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639e560 
#ifdef __cplusplus
struct class_14639e560 * ctor(struct class_14639e440 *a2); struct s_1400947e0_0 * vf1(); uint64_t vf2(); void vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639e560) == 59, "");
#define FD_FIELDS_class_14639e770 FD_FIELDS_class_14639e560 \
    uint8_t _pad_0x3b[9]; \
    uint32_t f0x44_32; \
    uint8_t f0x48_8; \
    uint8_t f0x49_8; \
    uint8_t _pad_0x4a[6];
struct class_14639e770 { union { struct class_14639e770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639e770 
#ifdef __cplusplus
int8_t vf20(); struct class_14639e770 * ctor(struct class_14639e440 *a2); struct class_14639e770 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639e770) == 80, "");

struct class_14639c3d0;
struct class_14639cab0;
struct class_14639e560;
struct class_14639e770;
struct class_14639f230;
struct s_1400947e0_0;


#ifdef __cplusplus
}
#endif
