#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"

#define FD_SLOTS_class_1461a9a50 FD_SLOTS_class_1466878a0
struct class_1461a9a50_vtbl { FD_SLOTS_class_1461a9a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9a50_vtbl) == 72, "");
#define FD_SLOTS_class_1461b2670 FD_SLOTS_class_1461b2890
struct class_1461b2670_vtbl { FD_SLOTS_class_1461b2670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b2670_vtbl) == 248, "");
#define FD_FIELDS_class_1461a9a50 FD_FIELDS_class_1466878a0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8;
struct class_1461a9a50 { union { struct class_1461a9a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9a50 
#ifdef __cplusplus
int8_t vf0(void *a2); struct class_1461a9a50 * ctor(uint32_t a2, uint32_t a3); void vf8(struct class_1461a9a50 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9a50) == 21, "");
#define FD_FIELDS_class_1461b2670 FD_FIELDS_class_1461b2890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x87[2]; \
            uint8_t f0x89_8; \
            uint8_t _pad_0x8a[6]; \
            union { uint64_t f0x90_64; struct class_1461b2670 *f0x90_p; }; \
            uint64_t f0x98_64; \
            uint8_t _pad_0xa0[16]; \
            uint64_t f0xb0_64;  \
            uint64_t f0xb8_64;  \
            uint64_t f0xc0_64; \
            uint32_t f0xc8_32; \
            uint8_t f0xcc_8; \
            uint8_t f0xcd_8; \
            uint8_t f0xce_8; \
            uint8_t _pad_0xcf[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x87[68]; \
            uint32_t f0xcb_32; \
        }; \
    };
struct class_1461b2670 { union { struct class_1461b2670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b2670 
#ifdef __cplusplus
int32_t vf13(struct s_140003730_35 *a2, uint32_t a3); int32_t vf5(struct s_140173500_0 *a2); int8_t vf15(); int8_t vf18(); int8_t vf9(); struct class_1461b2670 * ctor(); struct class_1461b2670 * deleting_dtor(uint32_t a2); uint64_t sub_142356950(); uint64_t vf16(); uint64_t vf20(); void sub_142356800(); void sub_142356910(uint8_t a2); void sub_142356a40(); void sub_142356a70(); void sub_142356ab0(); void sub_142356b40(); void sub_142356b70(); void sub_142356e50(); void vf12(); void vf14(uint32_t a2); void vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b2670) == 208, "");

struct class_1461b2670;


#ifdef __cplusplus
}
#endif
