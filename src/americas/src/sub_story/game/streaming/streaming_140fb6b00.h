#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_140fb6bc0_0 s_140fb6b20_0
#define s_140fb6b20_32 s_14050f200_1

#define FD_SLOTS_class_14631d268 FD_SLOTS_class_1466c7160
struct class_14631d268_vtbl { FD_SLOTS_class_14631d268 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631d268_vtbl) == 8, "");
#define FD_FIELDS_class_14631d268 FD_FIELDS_class_1466c7160
struct class_14631d268 { union { struct class_14631d268_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631d268 
#ifdef __cplusplus
struct class_14631d268 * ctor(); struct class_14631d268 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631d268) == 1640, "");
struct s_140fb6b20_0 {
    uint8_t _pad_0x0[2640];
    uint32_t f0xa50_32;
    uint8_t _pad_0xa54[292];
    uint32_t f0xb78_32;
    uint8_t _pad_0xb7c[132];
    uint32_t f0xc00_32;
    uint8_t _pad_0xc04[4];
    uint64_t f0xc08_64;
    uint32_t f0xc10_32;
    uint8_t _pad_0xc14[4];
    uint64_t f0xc18_64;
    uint8_t _pad_0xc20[8];
    uint64_t f0xc28_64;
    uint8_t f0xc30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6b20_0) == 3121, "");
#define s_140fb6bb0_0 class_14631d268

struct s_140fb6b20_0;
#define s_140fb6bb0_0 class_14631d268
struct class_14631d268;
struct s_140fb6b20_0;

int8_t sub_140fb6b00(void);
void sub_140fb6b10(void);
void sub_140fb6b20(struct s_140fb6b20_0 *a1);
void sub_140fb6bb0(struct s_140fb6bb0_0 *a1);
void sub_140fb6bc0(struct s_140fb6bc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
