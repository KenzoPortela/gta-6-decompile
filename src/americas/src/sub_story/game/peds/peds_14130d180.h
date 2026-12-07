#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"
#include "americas/src/sub_story/game/peds/peds_14130d210.h"

#define FD_SLOTS_class_1463a0530 FD_SLOTS_class_1463a0140
struct class_1463a0530_vtbl { FD_SLOTS_class_1463a0530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0530_vtbl) == 160, "");
#define FD_SLOTS_class_1463ac220 FD_SLOTS_class_1463a0120
struct class_1463ac220_vtbl { FD_SLOTS_class_1463ac220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac220_vtbl) == 32, "");
#define FD_FIELDS_class_1463a0530 FD_FIELDS_class_1463a0140 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1463a0530 { union { struct class_1463a0530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a0530 
#ifdef __cplusplus
int8_t vf12(uint32_t a2); struct class_1463a0530 * ctor(struct class_1463a0120 *a2, uint32_t a3); struct class_1463a0530 * deleting_dtor(uint32_t a2); struct s_140003a10_33 * vf11(uint32_t a2); void * vf10(void *a2, uint32_t a3); void dtor(); void vf13(uint64_t a2, uint64_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0530) == 56, "");
#define FD_FIELDS_class_1463ac220 FD_FIELDS_class_1463a0120 \
    uint8_t _pad_0x8c[4];
struct class_1463ac220 { union { struct class_1463ac220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac220 
#ifdef __cplusplus
struct class_1463a0530 * vf2(uint32_t a2); struct class_1463ac220 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac220) == 144, "");

struct class_1463a0530;
struct class_1463ac220;


#ifdef __cplusplus
}
#endif
