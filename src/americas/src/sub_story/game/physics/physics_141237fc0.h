#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670bb00 FD_SLOTS_class_1463cd890
struct class_14670bb00_vtbl { FD_SLOTS_class_14670bb00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670bb00_vtbl) == 392, "");
#define FD_FIELDS_class_14670bb00 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[3]; \
            uint64_t f0x9c_64; \
            uint8_t _pad_0xa4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[8]; \
            uint32_t f0xa0_32; \
        }; \
    };
struct class_14670bb00 { union { struct class_14670bb00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670bb00 
#ifdef __cplusplus
int32_t vf20(struct class_1463cd830 *a2, uint64_t a3, uint64_t a4); int32_t vf22(struct class_1463cd830 *a2, uint64_t a3, uint64_t a4); int8_t vf15(); struct class_14670bb00 * ctor(uint64_t a2); struct class_14670bb00 * deleting_dtor(uint32_t a2); uint32_t vf41(struct class_1463cd830 *a2, uint64_t a3, uint64_t a4); uint64_t vf44(); void dtor(); void vf16(struct class_1463cd830 *a2, uint64_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670bb00) == 168, "");

struct class_14670bb00;

struct class_14670bb00 *sub_141237fc0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
