#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1407e0090.h"

#define FD_SLOTS_class_14667a400 FD_SLOTS_class_14667a370
struct class_14667a400_vtbl { FD_SLOTS_class_14667a400 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667a400_vtbl) == 144, "");
#define FD_SLOTS_class_14667a918 \
    fn_t vf0_deleting_dtor;
struct class_14667a918_vtbl { FD_SLOTS_class_14667a918 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667a918_vtbl) == 8, "");
#define FD_FIELDS_class_14667a400 FD_FIELDS_class_14667a370
struct class_14667a400 { union { struct class_14667a400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667a400 
#ifdef __cplusplus
int32_t vf17(); int8_t vf4(uint32_t a2); int8_t vf5(uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5); struct class_14667a400 * ctor(); struct class_14667a400 * ctor_2(void *a2); struct class_14667a400 * ctor_3(); struct class_14667a400 * deleting_dtor(uint32_t a2); struct class_14667a400 * vf2(); uint64_t dtor(); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667a400) == 856, "");
#define FD_FIELDS_class_14667a918 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[3]; \
            uint8_t f0x17_8; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_14667a918 { union { struct class_14667a918_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667a918 
#ifdef __cplusplus
struct class_14667a918 * ctor(struct s_14002cb00_35 *a2); struct class_14667a918 * ctor_2(void *a2); struct class_14667a918 * deleting_dtor(uint32_t a2); void dtor(); void sub_1403c90d0(); void sub_1407e0430(struct s_14002cb00_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667a918) == 48, "");

struct class_14667a400;

extern const uint8_t g_14667a400[];


#ifdef __cplusplus
}
#endif
