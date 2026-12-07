#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142005950.h"
#define s_1431f6a70_1 s_140032520_53
#define s_1431b8720_1 s_1400095e0_32

#define FD_SLOTS_class_1463d8ae0 FD_SLOTS_class_1463d7530 \
    fn_t vf12;
struct class_1463d8ae0_vtbl { FD_SLOTS_class_1463d8ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8ae0_vtbl) == 104, "");
#define FD_FIELDS_class_1463d8ae0 FD_FIELDS_class_1463d7530 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint16_t f0x20_16; \
        }; \
    };
struct class_1463d8ae0 { union { struct class_1463d8ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8ae0 
#ifdef __cplusplus
int32_t vf9(); int8_t vf11(); int8_t vf7(); struct class_1463d8ae0 * ctor(uint64_t a2); struct class_1463d8ae0 * vf3(uint32_t a2); uint64_t vf5(uint32_t a2); void ctor_2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8ae0) == 34, "");
#define s_1431f66b0_32 class_146628a10
#define s_1431f6790_32 class_146628a10

struct class_1463d8ae0;
struct s_1400095e0_32;
struct s_140032520_53;

extern const uint8_t g_1463d8ae0[];

struct class_1463d8ae0 *sub_1431f66b0(void *a1);
void class_1463d8ae0__vf12(uint64_t a1, struct s_1431f6a70_1 *a2, struct s_1431b8720_1 *a3);

#ifdef __cplusplus
}
#endif
