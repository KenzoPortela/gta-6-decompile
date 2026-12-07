#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1419f8040_32 s_140014c20_0

#define FD_SLOTS_class_14662bf00 FD_SLOTS_class_1461d2110
struct class_14662bf00_vtbl { FD_SLOTS_class_14662bf00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662bf00_vtbl) == 288, "");
#define FD_FIELDS_class_14662bf00 FD_FIELDS_class_1461d2110
struct class_14662bf00 { union { struct class_14662bf00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662bf00 
#ifdef __cplusplus
int8_t vf24(); struct class_14662bf00 * ctor(uint64_t a2); struct class_14662bf00 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662bf00) == 1640, "");
struct s_1419f7fe0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f7fe0_32) == 24, "");
#define s_1419f8040_0 class_14662bf00
#define s_1419f8170_0 class_14662bf00

struct class_14662bf00;

void sub_1419f8040(struct class_14662bf00 *a1);
void sub_1419f8170(struct class_14662bf00 *a1);

#ifdef __cplusplus
}
#endif
