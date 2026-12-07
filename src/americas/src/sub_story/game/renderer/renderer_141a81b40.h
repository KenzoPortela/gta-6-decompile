#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14161fc10.h"

#define FD_SLOTS_class_1465c8980 FD_SLOTS_class_1465c8c20
struct class_1465c8980_vtbl { FD_SLOTS_class_1465c8980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8980_vtbl) == 104, "");
#define FD_SLOTS_class_1465d4a50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d4a50_vtbl { FD_SLOTS_class_1465d4a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4a50_vtbl) == 72, "");
#define FD_FIELDS_class_1465c8980 FD_FIELDS_class_1465c8c20 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[8]; \
            uint32_t f0x40_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[5]; \
            uint64_t f0x35_64; \
        }; \
    };
struct class_1465c8980 { union { struct class_1465c8980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8980 
#ifdef __cplusplus
struct class_1465c8980 * ctor(struct class_1465d4a50 *a2, void *a3); struct s_140001440_32 * vf6(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8980) == 68, "");
#define FD_FIELDS_class_1465d4a50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d4a50 { union { struct class_1465d4a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d4a50 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d4a50) == 16, "");
#define s_141a81b40_32 class_146628a10

struct class_1465c8980;
struct class_1465d4a50;

extern const uint8_t g_1465c8980[];


#ifdef __cplusplus
}
#endif
