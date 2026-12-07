#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#define s_140466a70_0 s_140466780_0

#define FD_SLOTS_class_14632a180 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14632a180_vtbl { FD_SLOTS_class_14632a180 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632a180_vtbl) == 24, "");
#define FD_SLOTS_class_14632db50 FD_SLOTS_class_146325730
struct class_14632db50_vtbl { FD_SLOTS_class_14632db50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632db50_vtbl) == 56, "");
#define FD_FIELDS_class_14632a180 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14632a180 { union { struct class_14632a180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632a180 
#ifdef __cplusplus
struct class_14632a180 * ctor(); uint64_t vf1(struct s_140466780_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632a180) == 16, "");
#define FD_FIELDS_class_14632db50 FD_FIELDS_class_146325730 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[8]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_14632db50 { union { struct class_14632db50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632db50 
#ifdef __cplusplus
struct class_14632db50 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140466780_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632db50) == 56, "");
struct s_140466df0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140466df0_32) == 24, "");

struct class_14632a180;
struct class_14632db50;
struct s_140466780_0;
struct s_140466780_0;


#ifdef __cplusplus
}
#endif
