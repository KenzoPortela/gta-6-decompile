#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac800.h"

#define FD_SLOTS_class_146690190 FD_SLOTS_class_146690ec0
struct class_146690190_vtbl { FD_SLOTS_class_146690190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690190_vtbl) == 40, "");
#define FD_FIELDS_class_146690190 FD_FIELDS_class_146690ec0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x138_64;  \
            uint8_t _pad_0x140[24]; \
            uint32_t f0x158_32; \
            uint64_t f0x15c_64; \
            uint8_t _pad_0x164[4]; \
            uint64_t f0x168_64;  \
            uint16_t f0x170_16; \
            uint16_t f0x172_16; \
            uint8_t _pad_0x174[4]; \
            uint64_t f0x178_64;  \
            uint64_t f0x180_64; \
            uint64_t f0x188_64;  \
            uint64_t f0x190_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x138[56]; \
            uint32_t f0x170_32; \
        }; \
    };
struct class_146690190 { union { struct class_146690190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690190 
#ifdef __cplusplus
struct class_146690190 * ctor(); struct class_146690190 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690190) == 408, "");

struct class_146690190;

struct class_146690190 *sub_1448c8d80(void);

#ifdef __cplusplus
}
#endif
