#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14018aa10.h"
#define s_140162d80_0 s_1401516f0_0

#define FD_SLOTS_class_1461ddc20 FD_SLOTS_class_1461dd960
struct class_1461ddc20_vtbl { FD_SLOTS_class_1461ddc20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ddc20_vtbl) == 104, "");
#define FD_SLOTS_class_146528dd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146528dd0_vtbl { FD_SLOTS_class_146528dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528dd0_vtbl) == 32, "");
#define FD_FIELDS_class_1461ddc20 FD_FIELDS_class_1461dd960 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x88_64; \
        }; \
    };
struct class_1461ddc20 { union { struct class_1461ddc20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ddc20 
#ifdef __cplusplus
struct class_1461ddc20 * deleting_dtor(uint32_t a2); uint64_t vf6(); void vf5(void *a2, uint64_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ddc20) == 144, "");
#define FD_FIELDS_class_146528dd0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[32]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[20]; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[67]; \
            uint32_t f0xac_32; \
            uint64_t f0xb0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[92]; \
            uint8_t f0x64_8; \
            uint8_t _pad1_0x65[1]; \
            uint8_t f0x66_8; \
        }; \
    };
struct class_146528dd0 { union { struct class_146528dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528dd0 
#ifdef __cplusplus
struct class_146528dd0 * ctor(); struct class_146528dd0 * vf0(uint32_t a2); uint64_t vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528dd0) == 184, "");
#define s_140162d80_1 class_146528dd0

struct class_146528dd0;
struct s_1401516f0_0;
#define s_140162d80_1 class_146528dd0
struct class_146528dd0;

extern uint64_t g_1492549e0;

void sub_140162d80(struct s_140162d80_0 *a1, struct s_140162d80_1 *a2);

#ifdef __cplusplus
}
#endif
