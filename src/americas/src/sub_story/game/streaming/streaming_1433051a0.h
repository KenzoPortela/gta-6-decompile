#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141717090.h"
#define s_143305240_32 s_1400682f0_33
#define s_143305240_33 s_1400682f0_33

#define FD_SLOTS_class_1463f1cd0 FD_SLOTS_class_1463f1c90
struct class_1463f1cd0_vtbl { FD_SLOTS_class_1463f1cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1cd0_vtbl) == 24, "");
#define FD_FIELDS_class_1463f1cd0 FD_FIELDS_class_1463f1c90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[8]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1463f1cd0 { union { struct class_1463f1cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1cd0 
#ifdef __cplusplus
struct class_1463f1cd0 * deleting_dtor(uint32_t a2); void dtor(); void vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1cd0) == 40, "");

struct class_1463f1cd0;
struct class_14659e650;

extern const uint8_t g_1463f1cd0[];
extern uint64_t g_146b09b18;

struct class_1463f1cd0 *sub_1433051a0(void);
void sub_1433051e0(uint64_t a1, struct class_1463f1cd0 *a2);
struct class_14659e650 *class_1463f1cd0__vf2(void);

#ifdef __cplusplus
}
#endif
