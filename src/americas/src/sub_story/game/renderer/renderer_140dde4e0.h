#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

#define FD_SLOTS_class_1465b8930 FD_SLOTS_class_1465c0eb0
struct class_1465b8930_vtbl { FD_SLOTS_class_1465b8930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8930_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8930 FD_FIELDS_class_1465c0eb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[16]; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[104]; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[176]; \
            uint64_t f0xc8_64; \
        }; \
    };
struct class_1465b8930 { union { struct class_1465b8930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8930 
#ifdef __cplusplus
struct class_1465b8930 * ctor(void *a2, void *a3, void *a4, uint64_t a5); struct class_1465b8930 * deleting_dtor(uint32_t a2); struct s_140dde690_0 * vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8930) == 208, "");
struct s_140dde690_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[168];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde690_0) == 232, "");

struct class_1465b8930;
struct s_140dde690_0;

void sub_140dde690(struct s_140dde690_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
