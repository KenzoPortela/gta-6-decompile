#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465cc300 FD_SLOTS_class_14647da00
struct class_1465cc300_vtbl { FD_SLOTS_class_1465cc300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc300_vtbl) == 104, "");
#define FD_SLOTS_class_1465cc560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465cc560_vtbl { FD_SLOTS_class_1465cc560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc560_vtbl) == 72, "");
#define FD_FIELDS_class_1465cc300 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x30[80]; \
            uint32_t f0x80_32; \
            uint64_t f0x84_64; \
            uint8_t f0x8c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[88]; \
            uint32_t f0x88_32; \
        }; \
    };
struct class_1465cc300 { union { struct class_1465cc300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc300 
#ifdef __cplusplus
struct class_1465cc300 * ctor(struct class_1465cc560 *a2, void *a3); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc300) == 141, "");
#define FD_FIELDS_class_1465cc560 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[3]; \
    uint32_t f0x24_32;
struct class_1465cc560 { union { struct class_1465cc560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc560 
#ifdef __cplusplus
struct class_1465cc560 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc560) == 40, "");
#define s_141b93ac0_32 class_146628a10

struct class_1465cc300;
struct class_1465cc560;

extern const uint8_t g_1465cc300[];


#ifdef __cplusplus
}
#endif
