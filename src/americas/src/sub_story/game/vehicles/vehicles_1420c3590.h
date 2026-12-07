#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#define s_1420c3590_1 s_140562dc0_1
#define s_140562dc0_1 s_140001440_32

#define FD_SLOTS_class_1465d1de0 FD_SLOTS_class_1465c7020
struct class_1465d1de0_vtbl { FD_SLOTS_class_1465d1de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1de0_vtbl) == 88, "");
#define FD_FIELDS_class_1465d1de0 FD_FIELDS_class_1465c7020 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x58_8; \
            uint8_t f0x59_8; \
            uint8_t _pad_0x5a[2]; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x58_16; \
            uint8_t _pad1_0x5a[2]; \
            uint64_t f0x5c_64; \
        }; \
    };
struct class_1465d1de0 { union { struct class_1465d1de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1de0 
#ifdef __cplusplus
void vf5(struct s_140001440_32 *a2); void vf9(struct s_1402018a0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1de0) == 104, "");
struct s_1420c3590_32 {
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[104];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c3590_32) == 216, "");

struct class_1465d1de0;
struct s_140001440_32;


#ifdef __cplusplus
}
#endif
