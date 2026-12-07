#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14579ceb0.h"

#define FD_SLOTS_class_14647de40 FD_SLOTS_class_14647da00 \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15__purecall; \
    fn_t vf16__purecall; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_14647de40_vtbl { FD_SLOTS_class_14647de40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647de40_vtbl) == 168, "");
#define FD_SLOTS_class_1465c5c40 FD_SLOTS_class_14647db40
struct class_1465c5c40_vtbl { FD_SLOTS_class_1465c5c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5c40_vtbl) == 72, "");
#define FD_FIELDS_class_14647de40 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x30_64; struct class_1465c5c40 *f0x30_p; }; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[8]; \
            uint16_t f0x38_16; \
        }; \
    };
struct class_14647de40 { union { struct class_14647de40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647de40 
#ifdef __cplusplus
int8_t vf18(uint32_t a2); struct class_14647de40 * ctor(struct class_1465c5c40 *a2, uint64_t a3); struct class_14647de40 * vf8(); struct s_140001440_32 * vf4(); void vf19(uint8_t a2); void vf19(uint8_t a2, uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647de40) == 58, "");
#define FD_FIELDS_class_1465c5c40 FD_FIELDS_class_14647db40 \
    uint8_t _pad_0x34[4]; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7];
struct class_1465c5c40 { union { struct class_1465c5c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5c40 
#ifdef __cplusplus
struct class_1465c5c40 * ctor(); struct class_1465c5c40 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5c40) == 64, "");

struct class_14647de40;
struct class_1465c5c40;

extern const uint8_t g_14647de40[];


#ifdef __cplusplus
}
#endif
