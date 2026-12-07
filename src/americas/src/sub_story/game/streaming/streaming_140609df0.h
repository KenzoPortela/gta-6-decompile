#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#define s_140609e60_0 s_14015e250_0
#define s_140609f20_0 s_140609e60_0
#define s_140609e60_32 s_140014c20_0
#define s_140609f20_32 s_140014c20_0
#define s_140609f80_0 s_140609ec0_0
#define s_14060a100_32 s_14031f560_33
#define s_14060a150_32 s_140001440_34

#define FD_SLOTS_class_14630ebb0 FD_SLOTS_class_146597d30
struct class_14630ebb0_vtbl { FD_SLOTS_class_14630ebb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630ebb0_vtbl) == 72, "");
#define FD_FIELDS_class_14630ebb0 FD_FIELDS_class_146597d30
struct class_14630ebb0 { union { struct class_14630ebb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630ebb0 
#ifdef __cplusplus
struct class_14630ebb0 * ctor(); struct class_14630ebb0 * deleting_dtor(uint32_t a2); uint64_t vf7(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630ebb0) == 533584, "");
struct s_140609ec0_0 {
    uint8_t _pad_0x0[104704];
    uint64_t f0x19900_64;
    uint64_t f0x19908_64;
    uint32_t f0x19910_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140609ec0_0) == 104724, "");
struct s_14060a150_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4068];
    uint32_t f0x1028_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060a150_0) == 4140, "");
#define s_14060a040_32 class_146568900

struct class_14630ebb0;
struct class_146568950;
struct s_14015e250_0;
struct s_140609ec0_0;
struct s_14015e250_0;
struct s_140609ec0_0;
struct s_14060a150_0;

extern uint64_t g_147bc6828;
extern uint64_t g_147bc7e68;

int8_t sub_140609df0(void);
void sub_140609e60(struct s_140609e60_0 *a1);
void sub_140609ec0(struct s_140609ec0_0 *a1);
void sub_140609f20(struct s_140609f20_0 *a1);
void sub_140609f80(struct s_140609f80_0 *a1);
void sub_14060a150(struct s_14060a150_0 *a1);

#ifdef __cplusplus
}
#endif
