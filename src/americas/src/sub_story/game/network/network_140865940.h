#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"

#define FD_SLOTS_class_14668bc00 FD_SLOTS_class_14668b4c0
struct class_14668bc00_vtbl { FD_SLOTS_class_14668bc00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668bc00_vtbl) == 152, "");
#define FD_SLOTS_class_146678840 FD_SLOTS_class_14668bc00
struct class_146678840_vtbl { FD_SLOTS_class_146678840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678840_vtbl) == 152, "");
#define FD_FIELDS_class_14668bc00 FD_FIELDS_class_14668b4c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[104]; \
            uint8_t f0xd8_8; \
            uint8_t _pad_0xd9[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[104]; \
            uint16_t f0xd8_16; \
        }; \
    };
struct class_14668bc00 { union { struct class_14668bc00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668bc00 
#ifdef __cplusplus
int8_t vf2(struct s_140006c10_32 *a2); struct class_14668bc00 * ctor_2(void *a2); struct class_14668bc00 * vf0(uint32_t a2); uint64_t vf5(struct s_14005c400_0 *a2); void ctor(); void vf1(); void vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668bc00) == 218, "");
#define FD_FIELDS_class_146678840 FD_FIELDS_class_14668bc00 \
    uint8_t _pad_0xda[6]; \
    uint64_t f0xe0_64;  \
    uint16_t f0xe8_16;
struct class_146678840 { union { struct class_146678840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678840 
#ifdef __cplusplus
int8_t vf2(struct s_140006c10_32 *a2); struct class_146678840 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146678840) == 234, "");
#define s_140865980_32 class_14667eea0
#define s_140865aa0_0 class_14668bc00

struct class_146678840;
struct class_14668bc00;

extern const uint8_t g_14668bc00[];

void sub_140865970(struct class_146678840 *a1);
void sub_140865aa0(struct class_14668bc00 *a1);

#ifdef __cplusplus
}
#endif
