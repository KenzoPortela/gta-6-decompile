#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14037c890.h"

#define FD_SLOTS_class_14667f600 FD_SLOTS_class_14667f5b0
struct class_14667f600_vtbl { FD_SLOTS_class_14667f600 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f600_vtbl) == 80, "");
#define FD_SLOTS_class_14667f650 FD_SLOTS_class_14667f5b0
struct class_14667f650_vtbl { FD_SLOTS_class_14667f650 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f650_vtbl) == 80, "");
#define FD_FIELDS_class_14667f600 FD_FIELDS_class_14667f5b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14667f600 { union { struct class_14667f600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f600 
#ifdef __cplusplus
int32_t vf2(); int32_t vf7(struct s_140001140_32 *a2, uint32_t a3, void *a4); struct class_14667f600 * ctor(void *a2); struct class_14667f600 * ctor_2(struct class_14667f600 *a2); struct class_14667f600 * ctor_3(); struct class_14667f600 * deleting_dtor(uint32_t a2); struct class_14667f600 * vf8(); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f600) == 56, "");
#define FD_FIELDS_class_14667f650 FD_FIELDS_class_14667f5b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[4]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_14667f650 { union { struct class_14667f650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f650 
#ifdef __cplusplus
int32_t vf2(); int32_t vf7(struct s_140001140_32 *a2, uint32_t a3, uint64_t a4); int8_t vf3(); struct class_14667f650 * ctor(void *a2); struct class_14667f650 * ctor_2(struct class_14667f650 *a2); struct class_14667f650 * ctor_3(); struct class_14667f650 * deleting_dtor(uint32_t a2); struct class_14667f650 * vf8(); uint64_t vf6(uint32_t a2, void *a3, void *a4); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f650) == 72, "");

struct class_14667f5b0;
struct class_14667f600;
struct class_14667f650;

extern const uint8_t g_14667f5b0[];
extern const uint8_t g_14667f600[];
extern const uint8_t g_14667f650[];

struct class_14667f650 *sub_14037cb00(void *a1, struct class_14667f650 *a2);
struct class_14667f600 *sub_14037cb20(void *a1, struct class_14667f600 *a2);
void sub_14037cbb0(void *a1, void *a2);
void *sub_14037cbc0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
