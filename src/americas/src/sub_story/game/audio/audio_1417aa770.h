#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146704d40 FD_SLOTS_class_1463cd890
struct class_146704d40_vtbl { FD_SLOTS_class_146704d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146704d40_vtbl) == 392, "");
#define FD_FIELDS_class_146704d40 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[16]; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint8_t f0xd0_8; \
            uint8_t _pad_0xd1[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[48]; \
            uint64_t f0xc8_64; \
        }; \
    };
struct class_146704d40 { union { struct class_146704d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146704d40 
#ifdef __cplusplus
struct class_146704d40 * ctor(uint64_t a2); struct class_146704d40 * deleting_dtor(uint32_t a2); uint64_t vf44(); void dtor(); void vf40(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146704d40) == 216, "");

struct class_146704d40;

extern const uint8_t g_146704d40[];


#ifdef __cplusplus
}
#endif
