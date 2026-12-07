#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_14455eb70_3 s_140181fb0_3
#define s_14455ef00_32 s_1406fecf0_0
#define s_14455eff0_0 s_14403ef70_1
#define s_14455ec40_3 s_14002eb40_36
#define s_14455eff0_2 s_140095400_0

#define FD_SLOTS_class_146631f80 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2;
struct class_146631f80_vtbl { FD_SLOTS_class_146631f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146631f80_vtbl) == 24, "");
#define FD_SLOTS_class_146632040 FD_SLOTS_class_146633fb0
struct class_146632040_vtbl { FD_SLOTS_class_146632040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146632040_vtbl) == 32, "");
#define FD_SLOTS_class_146633910 FD_SLOTS_class_146631f80
struct class_146633910_vtbl { FD_SLOTS_class_146633910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633910_vtbl) == 24, "");
#define FD_SLOTS_class_146633930 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146633930_vtbl { FD_SLOTS_class_146633930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633930_vtbl) == 32, "");
#define FD_FIELDS_class_146631f80 FD_FIELDS_class_146639ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            union { uint64_t f0x48_64; struct class_146631240 *f0x48_p; }; \
        }; \
    };
struct class_146631f80 { union { struct class_146631f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146631f80 
#ifdef __cplusplus
struct class_146631f80 * ctor(); struct class_146631f80 * deleting_dtor(uint32_t a2); void dtor(); void vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146631f80) == 80, "");
#define FD_FIELDS_class_146632040 FD_FIELDS_class_146633fb0 \
    uint8_t _pad_0x60[32]; \
    uint64_t f0x80_64;
struct class_146632040 { union { struct class_146632040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146632040 
#ifdef __cplusplus
struct class_146632040 * ctor(uint64_t a2, struct class_146568df0 *a3); struct class_146632040 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2, uint64_t a3, struct s_140096f50_41 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146632040) == 136, "");
#define FD_FIELDS_class_146633910 FD_FIELDS_class_146631f80
struct class_146633910 { union { struct class_146633910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633910 
#ifdef __cplusplus
struct class_146633910 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633910) == 80, "");
#define FD_FIELDS_class_146633930 \
    uint8_t _pad_0x8[48]; \
    uint64_t f0x38_64;
struct class_146633930 { union { struct class_146633930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633930 
#ifdef __cplusplus
int32_t vf1(uint64_t a2, void *a3); struct class_146631f80 * vf0(uint32_t a2); void vf2(uint64_t a2, struct s_14455edf0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633930) == 64, "");
struct s_14455edf0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455edf0_2) == 280, "");

struct class_146631f80;
struct class_146632040;
struct class_146633910;
struct class_146633930;
struct s_140181fb0_3;
struct s_14002eb40_36;
struct s_14455edf0_2;
struct s_14403ef70_1;
struct s_140095400_0;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;
#define s_14538a0f0_0 class_1466315c0
struct class_1466315c0;

extern const uint8_t g_146631f80[];
extern const uint8_t g_146631fa0[];
extern const uint8_t g_146632040[];
extern const uint8_t g_146633910[];
extern const uint8_t g_146633930[];

int8_t sub_14455eb70(uint64_t a1, uint8_t a2, struct s_14503e5b0_0 *a3, struct s_14455eb70_3 *a4, uint64_t a5);
uint64_t sub_14455ec40(uint64_t a1, struct s_14538a0f0_0 *a2, uint64_t a3, struct s_14455ec40_3 *a4);
uint64_t sub_14455eec0(void *a1, uint32_t a2);
void sub_14455eff0(struct s_14455eff0_0 *a1, uint32_t a2, struct s_14455eff0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
