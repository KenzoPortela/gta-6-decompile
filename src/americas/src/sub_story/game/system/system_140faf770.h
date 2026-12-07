#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140556310.h"

#define FD_SLOTS_class_1463d5e70 FD_SLOTS_class_1463d5e20
struct class_1463d5e70_vtbl { FD_SLOTS_class_1463d5e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5e70_vtbl) == 80, "");
#define FD_FIELDS_class_1463d5e70 FD_FIELDS_class_1463d5e20 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x160_32; \
            uint32_t f0x164_32; \
            uint64_t f0x168_64;  \
            uint8_t f0x170_8; \
            uint8_t f0x171_8; \
            uint8_t _pad_0x172[22]; \
            uint64_t f0x188_64;  \
            uint64_t f0x190_64;  \
            uint16_t f0x198_16; \
            uint16_t f0x19a_16; \
            uint8_t _pad_0x19c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x160[56]; \
            uint32_t f0x198_32; \
        }; \
    };
struct class_1463d5e70 { union { struct class_1463d5e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5e70 
#ifdef __cplusplus
struct class_1463d5e70 * deleting_dtor(uint32_t a2); uint64_t sub_1431c2510(uint32_t a2, uint32_t a3); uint64_t vf5(uint32_t a2); void dtor(); void vf6(); void vf7(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5e70) == 416, "");

struct class_1463d5e70;


#ifdef __cplusplus
}
#endif
