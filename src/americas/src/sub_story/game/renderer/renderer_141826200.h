#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146705c50 FD_SLOTS_class_1463cd890
struct class_146705c50_vtbl { FD_SLOTS_class_146705c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146705c50_vtbl) == 392, "");
#define FD_FIELDS_class_146705c50 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x98_16; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
        }; \
    };
struct class_146705c50 { union { struct class_146705c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146705c50 
#ifdef __cplusplus
struct class_146705c50 * ctor(uint64_t a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146705c50) == 160, "");

struct class_146706290;

extern const uint8_t g_146706290[];

struct class_146706290 *sub_141826200(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
