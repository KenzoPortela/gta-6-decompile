#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

#define FD_SLOTS_class_14647b4a0 FD_SLOTS_class_146186550
struct class_14647b4a0_vtbl { FD_SLOTS_class_14647b4a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b4a0_vtbl) == 136, "");
#define FD_FIELDS_class_14647b4a0 FD_FIELDS_class_146186550 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x480[32]; \
            uint64_t f0x4a0_64;  \
            uint8_t _pad_0x4a8[224]; \
            uint64_t f0x588_64;  \
            uint32_t f0x590_32; \
            uint8_t _pad_0x594[4]; \
            uint16_t f0x598_16; \
            uint16_t f0x59a_16; \
            uint16_t f0x59c_16; \
            uint16_t f0x59e_16; \
            uint8_t _pad_0x5a0[96]; \
            uint64_t f0x600_64; \
            uint64_t f0x608_64;  \
            uint64_t f0x610_64;  \
            uint32_t f0x618_32; \
            uint32_t f0x61c_32; \
            uint8_t f0x620_8; \
            uint8_t _pad_0x621[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x480[274]; \
            uint16_t f0x592_16; \
        }; \
    };
struct class_14647b4a0 { union { struct class_14647b4a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b4a0 
#ifdef __cplusplus
struct class_14647b4a0 * ctor(void *a2, void *a3); struct class_14647b4a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b4a0) == 1576, "");

struct class_14647b4a0;

extern const uint8_t g_14647b4a0[];
extern uint32_t g_148efa140;


#ifdef __cplusplus
}
#endif
