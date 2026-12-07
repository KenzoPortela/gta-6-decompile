#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#define s_14006dc20_32 s_140045f20_0

#define FD_SLOTS_class_1461e0350 FD_SLOTS_class_1461e0340
struct class_1461e0350_vtbl { FD_SLOTS_class_1461e0350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0350_vtbl) == 16, "");
#define FD_FIELDS_class_1461e0350 FD_FIELDS_class_1461e0340 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[16]; \
            uint64_t f0x48_64; \
        }; \
    };
struct class_1461e0350 { union { struct class_1461e0350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461e0350 
#ifdef __cplusplus
struct class_1461e0350 * ctor(void *a2); struct class_1461e0350 * deleting_dtor(uint32_t a2); void dtor(); void dtor(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0350) == 96, "");
struct s_14006dc20_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006dc20_1) == 24, "");
struct s_14006dc20_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006dc20_33) == 25, "");
#define s_14006dc20_0 class_1461e0350

#define s_14006dc20_0 class_1461e0350
struct class_1461e0350;
struct s_14006dc20_1;

extern const uint8_t g_1463fa690[];
extern uint64_t g_1475df048;
extern uint64_t g_148759d00;

int32_t sub_14006dc20(struct s_14006dc20_0 *a1, struct s_14006dc20_1 *a2);

#ifdef __cplusplus
}
#endif
