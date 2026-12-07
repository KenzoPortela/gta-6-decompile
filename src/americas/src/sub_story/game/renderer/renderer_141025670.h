#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_141025670_32 s_14003a110_32

#define FD_SLOTS_class_1467065b0 FD_SLOTS_class_1463cd890
struct class_1467065b0_vtbl { FD_SLOTS_class_1467065b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467065b0_vtbl) == 392, "");
#define FD_FIELDS_class_1467065b0 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint8_t _pad_0xa0[8]; \
            uint32_t f0xa8_32; \
            uint8_t f0xac_8; \
            uint8_t _pad_0xad[3]; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[20]; \
            uint32_t f0xac_32; \
            uint64_t f0xb0_64; \
        }; \
    };
struct class_1467065b0 { union { struct class_1467065b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467065b0 
#ifdef __cplusplus
struct class_1467065b0 * ctor(uint64_t a2); struct class_1467065b0 * deleting_dtor(uint32_t a2); struct s_14062a410_0 * vf16(); uint64_t vf15(struct s_1401b17f0_34 *a2); uint64_t vf22(struct s_1413f9e60_1 *a2); uint64_t vf44(); void dtor(); void sub_1410256a0(); void sub_1414b6580(uint8_t a2); void sub_1414b6620(uint8_t a2); void vf20(); void vf3(uint64_t a2, uint8_t a3); void vf40(struct s_1413f9e60_1 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf45(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467065b0) == 184, "");

struct class_1467065b0;


#ifdef __cplusplus
}
#endif
