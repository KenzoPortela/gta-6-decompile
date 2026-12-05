#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d86150_32 s_140001550_32
#define s_140d86150_33 s_140003a10_33
#define s_140d86150_36 s_140003a10_33
#define s_140d86150_37 s_140003a10_33

struct s_140d86150_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86150_34) == 4784, "");
struct s_140d86150_35 {
    uint8_t _pad_0x0[75496];
    uint32_t f0x126e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86150_35) == 75500, "");

extern uint8_t g_14876fb30[];
extern uint8_t g_14876fb34[];
extern uint8_t g_14876fb3c[];
extern uint8_t g_14876fb40[];
extern uint8_t g_14876fb50[];
extern uint8_t g_14876fb60[];
extern uint8_t g_14876fb70[];
extern uint8_t g_14876fb74[];
extern uint8_t g_14876fb7c[];
extern uint8_t g_14876fb80[];
extern uint8_t g_14876fb90[];
extern uint8_t g_14876fc00[];

int8_t sub_140d86140(void);
int32_t sub_140d86150(void);

#ifdef __cplusplus
}
#endif
