#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"

#define FD_SLOTS_class_14631fbe0 FD_SLOTS_class_14631fba0 \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14631fbe0_vtbl { FD_SLOTS_class_14631fbe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631fbe0_vtbl) == 88, "");
#define FD_SLOTS_class_14631eb30 FD_SLOTS_class_14631fbe0
struct class_14631eb30_vtbl { FD_SLOTS_class_14631eb30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631eb30_vtbl) == 88, "");
#define FD_FIELDS_class_14631fbe0 FD_FIELDS_class_14631fba0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[4]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_14631fbe0 { union { struct class_14631fbe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631fbe0 
#ifdef __cplusplus
int32_t vf9(uint32_t a2); int8_t vf4(); struct class_14631fbe0 * ctor(); struct class_14631fbe0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3(); void vf5(uint32_t a2); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631fbe0) == 40, "");
#define FD_FIELDS_class_14631eb30 FD_FIELDS_class_14631fbe0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint8_t f0x30_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64; \
        }; \
    };
struct class_14631eb30 { union { struct class_14631eb30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631eb30 
#ifdef __cplusplus
int32_t vf9(uint32_t a2); struct class_14631eb30 * ctor(); struct class_14631eb30 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631eb30) == 49, "");
struct s_1405dc9c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc9c0_32) == 16, "");

struct class_14631eb30;
struct class_14631ebf0;
struct class_14631fbe0;


#ifdef __cplusplus
}
#endif
